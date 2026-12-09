b, k = map(int, input().split())
angka = list(map(int, input().split()))

matriks = [[angka[i * k + j] for j in range(k)] for i in range(b)]
for baris in matriks:
    print(*baris)