import math

data = []
while len(data) < 2:
    data += input().split()

a, b = map(float, data)

alas = math.sqrt(b * b - a * a)
tinggi = a
keliling = a + b + alas
luas = 0.5 * alas * tinggi

print(f"Alas = {alas:g} cm")
print(f"Tinggi = {tinggi:g} cm")
print(f"Keliling = {keliling:g} cm")
print(f"Luas = {luas:g} cm^2")