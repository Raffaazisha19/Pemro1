def konversi_nilai(nilai_angka):    
    if nilai_angka < 0 or nilai_angka > 100:
        return 
    if nilai_angka >= 80:
        return "A"
    elif nilai_angka >= 70:
        return "B"
    elif nilai_angka >= 60:
        return "C"
    elif nilai_angka >= 50:
        return "D"
    else: 
        return "E"

try:
    nilai_input = int(input(""))
    
    nilai_huruf = konversi_nilai(nilai_input)
    
    print(f"{nilai_huruf}")

except ValueError:
    print("Input tidak valid. Masukkan hanya angka.")