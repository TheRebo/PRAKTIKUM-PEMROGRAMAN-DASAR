jumlah_ruangan = int(input())
jumlah_zetsu = list(map(int, input().split()))

hasil = []
for i in range(jumlah_ruangan):
    label_ruangan = i + 1
    hasil.append(jumlah_zetsu[i] * label_ruangan)

print()
print(*hasil)
