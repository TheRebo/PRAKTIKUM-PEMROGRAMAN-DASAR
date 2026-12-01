jumlah_baris, jumlah_kolom = map(int, input().split())
isi_matriks = list(map(int, input().split()))

matriks = []
for i in range(jumlah_baris):
    awal = i * jumlah_kolom
    akhir = awal + jumlah_kolom
    matriks.append(isi_matriks[awal : akhir])

print()
for baris in matriks:
    print(*baris)
