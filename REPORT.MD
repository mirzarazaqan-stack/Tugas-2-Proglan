1. TUJUAN
Membuat program yang dapat menghitung umur (tahun dan bulan) serta menentukan hari lahir berdasarkan input tanggal dari pengguna.

2. ALGORITMA PROGRAM
Input: Memasukkan tanggal dengan format DD/MM/YYYY.
Parsing: Memecah string input menjadi integer (hari, bulan, tahun) menggunakan stringstream.
Konversi: Memasukkan data ke struct tm dengan penyesuaian tahun (-1900) dan bulan (-1).
Normalisasi: Menjalankan mktime() agar sistem otomatis menghitung index hari (tm_wday).
Perhitungan: Membandingkan waktu input dengan waktu sistem (localtime) untuk mendapatkan selisih tahun dan bulan yang akurat.
Output: Menampilkan angka tahun, angka bulan, dan nama hari.

3. ANALISIS KODE
struct tm: Wadah standar C++ untuk menyimpan komponen waktu.
mktime(): Fungsi kunci untuk memvalidasi tanggal dan mendapatkan nama hari secara otomatis.
Logika Umur: Menggunakan pengecekan if untuk memastikan umur tidak bertambah sebelum melewati tanggal ulang tahun yang sebenarnya.

4. HASIL PENGUJIAN
Input: 12/02/2022
Output: 4 1 Sabtu
Kesimpulan: Program berhasil menghitung bahwa dari Februari 2022 hingga Maret 2026 berjarak 4 tahun 1 bulan, dan tanggal tersebut terbukti jatuh pada hari Sabtu.
