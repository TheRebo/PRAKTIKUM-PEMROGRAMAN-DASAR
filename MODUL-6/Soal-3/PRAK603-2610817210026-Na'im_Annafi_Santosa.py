jumlah_kolom1, jumlah_kolom2 = map(int, input().split())

if jumlah_kolom1 != jumlah_kolom2:
    print("\nJumlah tidak sama")
else:
    isi_baris1 = list(map(int, input().split()))
    isi_baris2 = list(map(int, input().split()))

    hasil = []
    for i in range(jumlah_kolom1):
        hasil.append(isi_baris1[i] * isi_baris2[i])

    print()
    print(*hasil)
