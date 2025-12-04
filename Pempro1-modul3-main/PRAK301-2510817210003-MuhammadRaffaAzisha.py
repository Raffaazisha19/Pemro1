def urutkan_tiga_angka(a, b, c):
    if a <= b and a <= c:
        terkecil = a
        if b <= c:
            tengah = b
            terbesar = c
        else:
            tengah = c
            terbesar = b
            
    elif b <= a and b <= c:
        terkecil = b
        if a <= c:
            tengah = a
            terbesar = c
        else:
            tengah = c
            terbesar = a
            
    else:
        terkecil = c
        if a <= b:
            tengah = a
            terbesar = b
        else:
            tengah = b
            terbesar = a
            
    return terkecil, tengah, terbesar

try:
    angka1, angka2, angka3 = map(int, input().split())

    print(f"Input Anda: {angka1} {angka2} {angka3}")
    hasil_urutan = urutkan_tiga_angka(angka1, angka2, angka3)

    print(f"{hasil_urutan[0]} {hasil_urutan[1]} {hasil_urutan[2]}")
except ValueError:
    print("Input tidak valid. Pastikan Anda memasukkan bilangan bulat.")