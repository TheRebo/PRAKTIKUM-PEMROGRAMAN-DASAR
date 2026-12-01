kode_dimiliki = input()
pesan_diterima = input()

panjang_kode_dimiliki = len(kode_dimiliki)
panjang_pesan_diterima = len(pesan_diterima)

if panjang_kode_dimiliki != panjang_pesan_diterima:
    print("\nPanjang kalimat berbeda, pesan palsu")
else:
    print()
    hasil = ""
    jumlah_bintang = 0
    jumlah_pagar = 0

    for i in range(panjang_kode_dimiliki):
        if kode_dimiliki[i] == " " and pesan_diterima[i] == " ":
            hasil += " "
        elif kode_dimiliki[i] == pesan_diterima[i]:
            hasil += "*"
            jumlah_bintang += 1
        else:
            hasil += "#"
            jumlah_pagar += 1

    print(hasil)
    print(f"* = {jumlah_bintang}");
    print(f"# = {jumlah_pagar}");

    if jumlah_bintang >= jumlah_pagar:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")
