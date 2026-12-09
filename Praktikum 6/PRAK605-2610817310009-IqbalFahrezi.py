n = int(input())
print("Matriks A")
A = []
for i in range(n):
    baris = input().split()
    for j in range(n):
        baris[j] = int(baris[j])
    A.append(baris)

print("Matriks B")
B = []
for i in range(n):
    baris = input().split()
    for j in range(n):
        baris[j] = int(baris[j])
    B.append(baris)

print("Matriks AXB")
for i in range(n):
    for j in range(n):
        total = 0
        for k in range(n):
            total = total + A[i][k] * B[k][j]
        print(total, end="")
        if j < n - 1:
            print(" ", end="")
    print()