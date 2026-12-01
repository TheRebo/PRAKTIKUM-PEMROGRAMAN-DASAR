ordo = int(input())

print("\nMatriks A")
matriks_a = []
for i in range(ordo):
    matriks_a.append(list(map(int, input().split())))

print("\nMatriks B")
matriks_b = []
for i in range(ordo):
    matriks_b.append(list(map(int, input().split())))

print("\nMatriks AXB")
matriks_hasil = []
for i in range(ordo):
    baris_hasil = []
    for j in range(ordo):
        jumlah = 0
        for k in range(ordo):
            jumlah += matriks_a[i][k] * matriks_b[k][j]
        baris_hasil.append(jumlah)
    matriks_hasil.append(baris_hasil)
for baris in matriks_hasil:
    print(*baris)
