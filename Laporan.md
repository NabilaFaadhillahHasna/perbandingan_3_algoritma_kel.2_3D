# LAPORAN ALGORITMA SORTING

**Kelompok 2 – 3D**

## 1. Tabel Hasil Pengujian

### 1.1. Bubble Sort

| No | Jumlah Data | Waktu Run 1 (s) | Waktu Run 2 (s) | Waktu Run 3 (s) | Memori |
| :---: | :---: | :---: | :---: | :---: | :---: |
| 1. | 50 | `0.000007000` | `0.00000700` | `0.00000700` | 200 Byte |
| 2. | 100 | `0.00002100` | `0.00002300` | `0.00002200` | 400 Byte |
| 3. | 200 | `0.00008400` | `0.00007600` | `0.00007700` | 800 Byte |
| 4. | 500 | `0.00035800` | `0.00037500` | `0.00044400` | 2000 Byte |
| 5. | 1000 | `0.00136900` | `0.00150400` | `0.00132200` | 4000 Byte |

### 1.2. Selection Sort

| No | Jumlah Data | Waktu Run 1 (s) | Waktu Run 2 (s) | Waktu Run 3 (s) | Memori |
| :---: | :---: | :---: | :---: | :---: | :---: |
| 1. | 50 | `0.00000500` | `0.00000500` | `0.00000600` | 200 Byte |
| 2. | 100 | `0.00001200` | `0.00001400` | `0.00001100` | 400 Byte |
| 3. | 200 | `0.00004200` | `0.00003900` | `0.00003900` | 800 Byte |
| 4. | 500 | `0.00016600` | `0.00017700` | `0.00022900` | 2000 Byte |
| 5. | 1000 | `0.00062100` | `0.00066600` | `0.00061500` | 4000 Byte |

### 1.3. Insertion Sort

| No | Jumlah Data | Waktu Run 1 (s) | Waktu Run 2 (s) | Waktu Run 3 (s) | Memori |
| :---: | :---: | :---: | :---: | :---: | :---: |
| 1. | 50 | `0.00000300` | `0.00000300` | `0.00000300` | 200 Byte |
| 2. | 100 | `0.00000900` | `0.00000900` | `0.00000800` | 400 Byte |
| 3. | 200 | `0.00002500` | `0.00002800` | `0.00002600` | 800 Byte |
| 4. | 500 | `0.00013600` | `0.00015600` | `0.00016600` | 2000 Byte |
| 5. | 1000 | `0.00045600` | `0.00044600` | `0.00053100` | 4000 Byte |

## 2. Rekomendasi Algoritma
Berdasarkan hasil pengujian terhadap dataset acak berukuran 50, 100, 200, 500, dan 1.000 elemen, Insertion Sort menunjukkan kinerja terbaik di antara tiga  algoritma  yang  dibandingkan.  Hal  ini  terlihat  dari  rata-rata  waktu  eksekusinya  yang  paling  rendah  pada  setiap  ukuran  dataset.  Keunggulan  tersebut menjadikan Insertion Sort sebagai pilihan yang lebih sesuai untuk pengurutan data dalam skala pengujian ini.
Selection Sort dapat dipertimbangkan sebagai alternatif karena waktu eksekusinya lebih baik dibandingkan Bubble Sort. 

Adapun Bubble Sort memiliki proses yang relatif sederhana dan mudah dipahami, sehingga lebih cocok digunakan untuk mempelajari konsep dasar algoritma pengurutan. Namun, kinerjanya cenderung menurun ketika jumlah elemen bertambah, sehingga kurang efisien untuk dataset yang lebih besar. Dengan demikian, pemilihan algoritma pengurutan perlu disesuaikan dengan tujuan penggunaan dan ukuran data. Jika mempertimbangkan hasil pengujian, Insertion Sort menjadi pilihan utama untuk dataset yang diuji, sedangkan Bubble Sort lebih tepat digunakan sebagai sarana pembelajaran. Meski demikian, kesimpulan ini terbatas pada kondisi dan ukuran dataset dalam pengujian, sehingga pengujian tambahan diperlukan untuk menilai kinerja algoritma pada jenis data dan skala yang berbeda.

## 3. Kesimpulan
Berdasarkan eksperimen yang telah dilakukan, dapat disimpulkan bahwa Bubble Sort, Selection Sort, dan Insertion Sort sama-sama mampu mengurutkan data, namun menunjukkan performa yang berbeda dari segi waktu eksekusi. Pada pengujian terhadap lima ukuran dataset, Insertion Sort mencatat waktu eksekusi paling singkat, disusul Selection Sort, sedangkan Bubble Sort membutuhkan waktu paling lama. Secara umum, waktu eksekusi ketiga algoritma meningkat seiring bertambahnya jumlah elemen yang diurutkan. Hasil pengukuran memori menunjukkan nilai yang sama untuk algoritma ketiga pada setiap ukuran dataset, yaitu 200 byte untuk 50 elemen hingga 4.000 byte untuk 1.000 elemen. Nilai tersebut mewakili memori yang digunakan untuk menyimpan data array yang diuji. Dengan demikian, berdasarkan parameter waktu eksekusi dan hasil pengukuran memori dalam eksperimen ini, Insertion Sort menjadi pilihan terbaik untuk mengurutkan dataset acak hingga 1.000 elemen.
