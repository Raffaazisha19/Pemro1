def periksa_bilangan(N):
    if N > 0:
        print("positif")
    elif N < 0:
        print("negatif")
    else: 
        print("nol")
try:
    input_N = int(input(""))
    
    periksa_bilangan(input_N)

except ValueError:
    print("Input tidak valid. Masukkan hanya bilangan bulat.")