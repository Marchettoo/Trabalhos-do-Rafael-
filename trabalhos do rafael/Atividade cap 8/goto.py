def processa_lista(lista):
    for num in lista:
        if num == 0:
            print("Encontrado 0, parando execução.")
            break
        if num < 0:
            continue
        if num % 2 == 0:
            return num * 2
    return None
