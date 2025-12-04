def ejaan_bilangan_cacah(N):
    if N < 0 or N > 99:
        if N == 100:
            return "Anda Menginput Melebihi Limit Bilangan"
        else:
            return "Input di luar rentang 0-100"
        
    if N == 0:
        return "Nol"
    elif N >= 1 and N <= 9:
        return "Satuan"
    elif N >= 11 and N <= 19:
        return "Belasan"        
    else:
        return "Puluhan"

try:
    N_input = int(input(""))
    
    output_klasifikasi = ejaan_bilangan_cacah(N_input)
    print(f"{output_klasifikasi}")

except ValueError:
    print("Input tidak valid. Masukkan hanya bilangan bulat.")