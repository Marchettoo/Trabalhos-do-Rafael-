# Variável num começa como inteiro
num = 10
print("Valor inicial:", num)

# Depois, atribuimos uma string
num = "dez"
print("Agora num é:", num)

# Tentando somar num + 5
try:
    print(num + 5)
except TypeError as e:
    print("Erro:", e)
