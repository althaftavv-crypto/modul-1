import math

alas = 5
tinggi = 12
a = tinggi
c = alas
b = int(math.sqrt(a ** 2 + c ** 2))

print("Diketahui :")
print(f"Alas = {alas} cm")
print(f"Tinggi = {tinggi} cm")
print("Jawab :")
print(f"Sisi A = {a} cm")
print(f"Sisi B = {b} cm")
print(f"Sisi C = {c} cm")
print(f"Keliling = {a + b + c} cm")
print(f"Luas = {alas * tinggi // 2} cm")
