x: int
soma: int
n: int
i: int

n = int(input("Quantos numeros serao digitados? "))

soma = 0
for i in range(0,n):
    x = int(input("Digite um numero: "))
    soma = soma + x

print (f"SOMA = {soma}")

for i in range (0,4):
    print(i)

for i in range (0,10,2):
    print(i)
