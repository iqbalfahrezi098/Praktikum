import sys

a, b, i, j, x, y = map(float, sys.stdin.read().split())

hasil = (a - b) * i / j - (x + y)

print(f"{hasil:.3f}")