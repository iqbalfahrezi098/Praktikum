n = int(input())
data = input().split()
for i in range(n):
    hasil = int(data[i]) * (i + 1)
    print(hasil, end="")
    if i < n - 1:
        print(" ", end="")
print()