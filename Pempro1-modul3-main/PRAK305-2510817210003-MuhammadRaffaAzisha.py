def konversi_detik(total_detik):
    """Mengkonversi total detik ke format jam:menit:detik."""
    
    DETIK_DALAM_HARI = 86400
    
    hari = total_detik // DETIK_DALAM_HARI
    sisa_detik = total_detik % DETIK_DALAM_HARI
    jam = sisa_detik // 3600
    menit = (sisa_detik % 3600) // 60
    detik = (sisa_detik % 3600) % 60
    
    waktu_format = f"{jam:02d}:{menit:02d}:{detik:02d}"
    
    if hari > 0:
        return f"{hari} hari {waktu_format}"
    else:
        return waktu_format

try:
    total_detik_input = int(input(""))
    
    output_konversi = konversi_detik(total_detik_input)
    
    print(f"{output_konversi}")

except ValueError:
    print("Input tidak valid. Masukkan hanya bilangan bulat.")