from builtins import print, str
from typing import List

#CLASE DE INSTRUCCIÓN, SE GENERA EN EL AFD Y LUEGO SE USA COMO INSUMO PARA LA MÁQUINA DE MOORE
class instruccion:
    def __init__(self):
        self.operacion = None
        self.registros = []
        self.direccion = None

    def crear_instruccion(self,
                          operacion: str = None,
                          registros: List[str] = None,
                          direccion: int = None):

        #Algunas instrucciones no necesitan registros o direcciones
        #if not(operacion and registros and direccion):
        if not operacion:
            print('LA INSTRUCCIÓN NO PUDO SER CREADA: FALTA UNO O MÁS ELEMENTOS')

        else:
            self.operacion = operacion
            self.registros = registros if registros else []     #Si no hay registros, lista vacía
            self.direccion = direccion
            #Mensaje de salida
            print(f" + OPERACIÓN CREADA CON: \n   - OPERACIÓN '{operacion}'\n   - REGISTROS '{registros}'\n   - DIRECCION '{direccion}'")

    #Representación del objeto con el formato que pide la práctica (null cuando no hay dirección)
    def __str__(self):
        registros = ', '.join(f'"{r}"' for r in self.registros)
        direccion = self.direccion if self.direccion is not None else 'null'
        return f'{{\n    operacion: "{self.operacion}",\n    registros: [{registros}],\n    direccion: {direccion}\n}}'



#Esta función se encarga de revisar una cadena de instruccion para encontrar una secuencia
#que contenga instrucciones válidas para capturar
def automata_analizador_lexico(cadena:str = 'MOV AL, 89'):

    # Limpieza de la cadena para evitar errores por espacios antes y despues y forzar mayúsculas
    cadena_limpia = str(cadena).strip().upper()

    if (len(cadena_limpia)) < 3:
         print('-'*90+'\nERROR: CADENA INGRESADA NO TIENE LONGITUD SUFICIENTE\n'+
                ' -> La instrucción más pequeña es de 3 caracteres\n'+'-'*90)
         print(' -> No se construye el objeto instrucción.\n -> No se generan microoperaciones.')
         return None                                        #Se detiene el procesamiento


    transiciones = {
        #Estado inicial del autómata
        'q0': {'M': 'qM', 'A':'qA', 'S':'qS', 'E':'qE'},

        #Rama encargada de la familia de instrucciones MOV
        'qM': {'O': 'qMO'},
        'qMO': {'V': 'qMOV'},
        'qMOV': {' ': 'qMOV_esp'},
        'qMOV_esp': {' ': 'qMOV_esp', 'A':'qMOV_A', 'B':'qMOV_B'},
        'qMOV_A': {'L':'qMOV_reg'},
        'qMOV_B': {'L':'qMOV_reg'},
        'qMOV_reg': {' ': 'qMOV_precoma', ',':'qMOV_coma'},
        'qMOV_precoma': {' ':'qMOV_precoma', ',':'qMOV_coma'},
        'qMOV_coma': {' ':'qMOV_coma', 'num':'qMOV_num'},
        'qMOV_num': {'num': 'qMOV_num'},                    ## ACEPTACIÓN

        #Rama encargada de la familia de instrucciones ADD
        'qA': {'D': 'qAD'},
        'qAD': {'D': 'qADD'},
        'qADD': {' ': 'qADD_esp'},
        'qADD_esp': {' ': 'qADD_esp', 'A':'qADD_A'},
        'qADD_A': {'L':'qADD_AL'},
        'qADD_AL': {' ':'qADD_AL_precoma', ',': 'qADD_AL_coma'},
        'qADD_AL_precoma': {' ':'qADD_AL_precoma', ',': 'qADD_AL_coma'},
        'qADD_AL_coma': {' ': 'qADD_AL_coma', 'B': 'qADD_B'},
        'qADD_B': {'L': 'qADD_BL'},                         ## ACEPTACIÓN

        #Rama encargada de la familia de instrucciones STO
        'qS': {'T': 'qST'},
        'qST': {'O': 'qSTO'},
        'qSTO': {' ': 'qSTO_esp'},
        'qSTO_esp': {' ': 'qSTO_esp', 'num':'qSTO_num'},
        'qSTO_num': {'num': 'qSTO_num'},                    ## ACEPTACIÓN

        #Rama encargada de la instruccion END
        'qE': {'N': 'qEN'},
        'qEN': {'D': 'qEND'}                                ## ACEPTACIÓN
    }

    #Token que le corresponde al lexema que termina en cada estado
    token_por_estado = {
        'qMOV': 'MOV', 'qADD': 'ADD', 'qSTO': 'STO', 'qEND': 'END',             #Mnemónicos
        'qMOV_reg': 'REGISTRO', 'qADD_AL': 'REGISTRO', 'qADD_BL': 'REGISTRO',   #Registros
        'qMOV_num': 'NUMERO', 'qSTO_num': 'NUMERO'                              #Direcciones
    }

    #Causa del error cuando llega un símbolo que no tiene transición en el estado actual
    errores_simbolo = {
        'q0': 'mnemónico desconocido (se esperaba MOV, ADD, STO o END)',
        'qM': 'mnemónico desconocido', 'qMO': 'mnemónico desconocido', 'qA': 'mnemónico desconocido',
        'qAD': 'mnemónico desconocido', 'qS': 'mnemónico desconocido', 'qST': 'mnemónico desconocido',
        'qE': 'mnemónico desconocido', 'qEN': 'mnemónico desconocido',
        'qMOV': 'falta el espacio entre el mnemónico y sus operandos',
        'qADD': 'falta el espacio entre el mnemónico y sus operandos',
        'qSTO': 'falta el espacio entre el mnemónico y sus operandos',
        'qMOV_esp': 'registro inválido (se esperaba AL o BL)',
        'qMOV_A': 'registro inválido (se esperaba AL o BL)',
        'qMOV_B': 'registro inválido (se esperaba AL o BL)',
        'qMOV_reg': 'falta la coma entre el registro y la dirección',
        'qMOV_precoma': 'falta la coma entre el registro y la dirección',
        'qMOV_coma': 'la dirección debe ser un número decimal no negativo',
        'qMOV_num': 'la dirección solo admite dígitos y no se permiten operandos adicionales',
        'qADD_esp': 'el primer operando de ADD debe ser AL',
        'qADD_A': 'el primer operando de ADD debe ser AL',
        'qADD_AL': 'falta la coma entre AL y BL',
        'qADD_AL_precoma': 'falta la coma entre AL y BL',
        'qADD_AL_coma': 'el segundo operando de ADD debe ser BL',
        'qADD_B': 'el segundo operando de ADD debe ser BL',
        'qADD_BL': 'ADD AL, BL no admite operandos adicionales',
        'qSTO_esp': 'la dirección debe ser un número decimal no negativo',
        'qSTO_num': 'la dirección solo admite dígitos y no se permiten operandos adicionales',
        'qEND': 'END no admite operandos'
    }

    #Causa del error cuando la cadena termina en un estado que no es de aceptación
    errores_fin = {
        'qM': 'mnemónico incompleto', 'qMO': 'mnemónico incompleto', 'qA': 'mnemónico incompleto',
        'qAD': 'mnemónico incompleto', 'qS': 'mnemónico incompleto', 'qST': 'mnemónico incompleto',
        'qE': 'mnemónico incompleto', 'qEN': 'mnemónico incompleto',
        'qMOV': 'faltan los operandos de MOV (registro y dirección)',
        'qMOV_A': 'registro incompleto (se esperaba AL o BL)',
        'qMOV_B': 'registro incompleto (se esperaba AL o BL)',
        'qMOV_reg': 'faltan la coma y la dirección después del registro',
        'qMOV_coma': 'falta la dirección después de la coma',
        'qADD': 'faltan los operandos de ADD (AL, BL)',
        'qADD_A': 'registro incompleto (se esperaba AL)',
        'qADD_AL': 'faltan la coma y el registro BL',
        'qADD_AL_coma': 'falta el segundo registro (BL) después de la coma',
        'qADD_B': 'registro incompleto (se esperaba BL)',
        'qSTO': 'falta la dirección de STO'
    }


    #Inicialización
    estado_actual = 'q0'
    estados_aceptacion = ['qMOV_num', 'qADD_BL', 'qSTO_num', 'qEND']
    tokens = []                 #Lista de pares (token, lexema) reconocidos durante el recorrido
    lexema = ''                 #Lexema que se va formando carácter por carácter

    print(f"\n  + INSTRUCCIÓN REVISADA: '{cadena}'")


    #Procesamiento de la cadena
    for simbolo in cadena_limpia:

        #Validación para convertir cualquier dígito al identificador 'num' del autómata
        llave_transicion = 'num' if simbolo.isdigit() else simbolo

        #Revisión de correspondencia simbolo-transición existente
        if llave_transicion in transiciones.get(estado_actual, {}):         #USo de get para devolver diccionario vacío si no hay un estado definido

            #Un espacio o una coma cierran el lexema que se venía formando, el estado actual indica su token
            if simbolo in (' ', ','):
                if lexema:
                    tokens.append((token_por_estado[estado_actual], lexema))
                    lexema = ''
                if simbolo == ',':
                    tokens.append(('COMA', ','))
            else:
                lexema += simbolo                                           #El símbolo forma parte del lexema actual

            estado_actual = transiciones[estado_actual][llave_transicion]   #Actualización del estado actual con la llave
        else:
            print('\n'+'-'*90+'\nERROR DE ANPALISIS LÉXICO: SIMBOLO DESCONOCIDO INGRESADO/INESPERADO'+
                  f'\n-> La instrucción se interrumpió en el estado [{estado_actual}] con el símbolo \'{simbolo}\'\n'+'-'*90)
            print(f" - INSTRUCCIÓN INVÁLIDA: {errores_simbolo.get(estado_actual, 'símbolo inesperado')}.")
            print(' -> No se construye el objeto instrucción.\n -> No se generan microoperaciones.')
            return None

    #Verificacion final
    print('\n'+"-"*90+'\n                         >>> REVISÓN DE CADENA TERMINADA <<<\n'+'-'*90+ '\n--> RESULTADOS:')

    #Si se termina en un estado de aceptación se carga el objeto Instruccion
    if estado_actual in estados_aceptacion:
        print(" + INSTRUCCIÓN VÁLIDA ENCONTRADA")

        #Se cierra el último lexema de la cadena
        tokens.append((token_por_estado[estado_actual], lexema))

        #Impresión de los tokens reconocidos por el autómata
        print('\n + TOKENS RECONOCIDOS:')
        for token, valor in tokens:
            print(f'   {token}("{valor}")')

        #Los datos se extraen de los tokens reconocidos por el autómata, ya no es necesario volver a dividir la cadena
        operacion = tokens[0][1]
        registros = [valor for token, valor in tokens if token == 'REGISTRO']
        numeros = [valor for token, valor in tokens if token == 'NUMERO']
        direccion = int(numeros[0]) if numeros else None                    #La dirección se guarda como número

        #Impresión de los componentes identificados dependiendo de la operación validada
        print('\n + COMPONENTES IDENTIFICADOS:')
        print(f'   Mnemónico: {operacion}')
        if operacion == 'MOV':
            print(f'   Registro destino: {registros[0]}\n   Dirección de memoria: {direccion}\n   Direccionamiento: directo')
        elif operacion == 'ADD':
            print(f'   Registros operandos: {registros[0]}, {registros[1]}\n   Registro destino: ACC')
        elif operacion == 'STO':
            print(f'   Registro origen: ACC\n   Dirección de memoria: {direccion}\n   Direccionamiento: directo')
        elif operacion == 'END':
            print('   Sin operandos')
        print()

        objeto_instruccion = instruccion()

        #Se carga el objeto instruccion con los datos de los tokens (las listas vacías o None indican que no aplican)
        objeto_instruccion.crear_instruccion(operacion=operacion, registros=registros, direccion=direccion)

        #Impresión del objeto instrucción con el formato de la práctica
        print(f'\n + OBJETO INSTRUCCIÓN:\n{objeto_instruccion}')

        print('\n'+'-'*90)
        return objeto_instruccion

    else:
        print(" -  LA CADENA INGRESADA ESTÁ INCOMPLETA Y NO LLEGÓ A UN ESTADO DE ACEPTACIÓN")
        print(f" - INSTRUCCIÓN INVÁLIDA: {errores_fin.get(estado_actual, 'la instrucción está incompleta')}.")
        print(f' -> La cadena terminó en el estado [{estado_actual}]')
        print(' -> No se construye el objeto instrucción.\n -> No se generan microoperaciones.')
        print('\n'+'-'*90)
        return None



#CLASE DE LA MÁQUINA DE MOORE, RECIBE EL OBJETO INSTRUCCIÓN Y GENERA LAS MICROOPERACIONES
#El estado determina qué microoperación se emite y el objeto aporta el operando (la dirección)
class maquina_moore:

    #Cada estado tiene: (nombre, salida asociada, siguiente estado)
    estados = {
        #Ruta de la instrucción MOV AL, d
        'qMOV_AL_dir':  ('Preparar dirección', 'MAR ← {direccion}', 'qMOV_AL_leer'),
        'qMOV_AL_leer': ('Leer memoria',       'MBR ← M[MAR]',      'qMOV_AL_carga'),
        'qMOV_AL_carga':('Cargar AL',          'AL ← MBR',          'qFin'),

        #Ruta de la instrucción MOV BL, d
        'qMOV_BL_dir':  ('Preparar dirección', 'MAR ← {direccion}', 'qMOV_BL_leer'),
        'qMOV_BL_leer': ('Leer memoria',       'MBR ← M[MAR]',      'qMOV_BL_carga'),
        'qMOV_BL_carga':('Cargar BL',          'BL ← MBR',          'qFin'),

        #Ruta de la instrucción ADD AL, BL
        'qADD_suma':    ('Sumar registros',    'ACC ← AL + BL',     'qFin'),

        #Ruta de la instrucción STO d
        'qSTO_dir':     ('Preparar dirección', 'MAR ← {direccion}', 'qSTO_dato'),
        'qSTO_dato':    ('Preparar dato',      'MBR ← ACC',         'qSTO_escribe'),
        'qSTO_escribe': ('Escribir memoria',   'M[MAR] ← MBR',      'qFin'),

        #Ruta de la instrucción END
        'qEND_halt':    ('Detener',            'HALT ← 1',          'qFin'),

        #Estado final, no tiene salida asociada
        'qFin':         ('Fin',                None,                None)
    }

    #Selección de la ruta de estados: (operación, primer registro) -> estado inicial
    estado_inicial = {
        ('MOV', 'AL'): 'qMOV_AL_dir',
        ('MOV', 'BL'): 'qMOV_BL_dir',
        ('ADD', 'AL'): 'qADD_suma',
        ('STO', None): 'qSTO_dir',
        ('END', None): 'qEND_halt'
    }

    def __init__(self, objeto_instruccion: instruccion):
        self.instruccion = objeto_instruccion
        primer_registro = objeto_instruccion.registros[0] if objeto_instruccion.registros else None      #STO y END no tienen registros
        self.estado_actual = self.estado_inicial[(objeto_instruccion.operacion, primer_registro)]

    #Revisa si la máquina ya llegó al estado final
    def terminado(self):
        return self.estado_actual == 'qFin'

    #Emite la salida del estado actual y avanza al siguiente estado
    def siguientePaso(self):
        nombre, salida, siguiente = self.estados[self.estado_actual]
        if salida is None:                                                  #En el estado Fin ya no se emite nada
            return None
        self.estado_actual = siguiente
        return salida.format(direccion=self.instruccion.direccion)          #Se sustituye la dirección del objeto en la salida


#Función que recorre la máquina de Moore hasta llegar al estado final e imprime las microoperaciones
def generar_microoperaciones(objeto_instruccion: instruccion):
    print(' + MICROOPERACIONES GENERADAS POR MOORE:')
    maquina = maquina_moore(objeto_instruccion)
    paso = 1
    while not maquina.terminado():
        print(f'   {paso}. {maquina.siguientePaso()}')
        paso += 1
    print('\n + GENERACIÓN TERMINADA\n'+'-'*90)


#Función para procesar una lista de instrucciones
def analizar_lista_instrucciones(lista: List[str]):
    print("="*90+ '\n   ++ AUTÓMATA DE ANÁLISIS LÉXICO PARA INSTRUCCIONES DE ENSAMBLADOR ++\n'+"="*90+ '\n')

    #Mostrar las instrucciones en pantalla
    print(" >>> INSTRUCCIONES A EVALUAR:\n")
    for cadena in lista:
        print(f"     -> {cadena}")
    print("="*90)

    #lista de objetos instrucción inicia vacía
    objetos_generados = []

    #Se itera la lista de cadenas a revisar
    for cadena in lista:
        #Uso de la función de analizador
        resultado = automata_analizador_lexico(cadena)
        if resultado is not None:
            #Si el automata la identifica como valida se añade el objeto de instrucción a la lista
            objetos_generados.append(resultado)
            #El objeto instrucción se pasa a la máquina de Moore para generar sus microoperaciones
            generar_microoperaciones(resultado)

    print(f"\n >>> SE GENERARON EXITOSAMENTE {len(objetos_generados)} OBJETOS INSTRUCCIÓN PARA LA MÁQUINA MOORE")
    return objetos_generados


# PRUEBAS (entradas pedidas en la sección 6 de la práctica)
lista_de_prueba = [
    "MOV AL, 6",         # Válida
    "MOV BL, 7",         # Válida
    "ADD AL, BL",        # Válida
    "STO 8",             # Válida
    "END",               # Válida
    "MOV AX, 6",         # Inválida
    "MOV AL 6",          # Inválida
    "ADD AL,",           # Inválida
    "STO",               # Inválida
    "END 8"              # Inválida
]

#EJECUCIÓN DEL EVALUADOR
analizar_lista_instrucciones(lista_de_prueba)
