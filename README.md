# PROPOSAL EKSPERIMEN ALGORITMA

## ANALISIS PERBANDINGAN KINERJA ALGORITMA BUBBLE SORT, SELECTION SORT, DAN INSERTION SORT BERDASARKAN WAKTU EKSEKUSI DAN PENGGUNAAN MEMORI PADA DATASET KECIL

**Diajukan untuk memenuhi tugas 5 mata kuliah:**  
**ALGORITMA DAN STRUKTUR DATA**

**Dosen Mata Kuliah:**  
Al Muhdil Karim, S.IP., M.Hum

---

### Disusun oleh Kelompok 2 (3D):

| Nama Mahasiswa | NIM |
| :--- | :--- |
| Al Zahra Refiani | 1251170029 |
| Cahya Amanda | 1251170033 |
| Najwa Hayah Nufus | 1251170034 |
| Nabila Faadhillah Hasna | 1251170099 |
| Icha Rizki Nursalida | 1251170158 |
| Nasywaa Sabina Bashayeva | 1251170164 |

**PROGRAM STUDI ILMU PERPUSTAKAAN**  
**FAKULTAS ADAB DAN HUMANIORA**  
**UNIVERSITAS ISLAM NEGERI SYARIF HIDAYATULLAH JAKARTA**  
**2026**

---

## 1. Latar Belakang

Dalam memproses data, langkah pengurutan atau *sorting* adalah salah satu aktivitas penting dalam bidang komputer. Pengurutan digunakan untuk mengatur sekelompok data sesuai dengan urutan tertentu, misalnya dari nilai terkecil sampai terbesar atau sebaliknya. Pengurutan data bisa membuat proses mencari, mengelompokkan, dan mengelola informasi lebih mudah.

Ada beberapa jenis algoritma yang bisa dipakai untuk mengurutkan data, seperti *Bubble Sort*, *Selection Sort*, dan *Insertion Sort*. Ketiga algoritma itu bekerja dengan cara yang berbeda, meskipun semuanya bertujuan untuk mengatur data secara teratur. *Bubble Sort* mengurutkan data dengan membandingkan elemen-elemen yang berdekatan, *Selection Sort* mencari elemen terkecil lalu memasukkannya ke posisi yang benar, dan *Insertion Sort* menyisipkan elemen ke dalam bagian data yang sudah terurut.

Pada dataset berukuran kecil, perbedaan kinerja antar algoritma sering kali tidak terlihat jelas jika hanya dilihat dari teori kompleksitas. Ketiga algoritma ini sama-sama memiliki kompleksitas waktu $O(n^2)$ pada kasus rata-rata dan terburuk, namun jumlah operasi perbandingan dan pertukaran yang dilakukan berbeda-beda. Misalnya, *Insertion Sort* cenderung lebih efisien pada data yang hampir terurut, sedangkan *Selection Sort* melakukan jumlah pertukaran yang relatif sedikit. Oleh karena itu, pengujian secara langsung diperlukan untuk melihat perbedaan kinerja yang sebenarnya.

Selain waktu eksekusi, penggunaan memori juga menjadi hal yang perlu diperhatikan, terutama pada perangkat dengan sumber daya terbatas. Ketiga algoritma tergolong *in-place sorting* sehingga hanya membutuhkan memori tambahan yang sangat kecil, yaitu $O(1)$. Meskipun demikian, pengukuran memori secara langsung tetap diperlukan agar teori tersebut sesuai dengan hasil uji coba pada implementasi yang sebenarnya.

Perbedaan cara kerja itu bisa mempengaruhi hasil kerja setiap algoritma, terutama dalam hal waktu yang dibutuhkan untuk berjalan dan memakai memori. Maka itu, diperlukan eksperimen untuk memahami cara kerja ketiga algoritma tersebut ketika digunakan pada dataset berukuran kecil. Dengan melakukan eksperimen ini, diharapkan hasil pengujian bisa memberikan gambaran tentang algoritma yang lebih cocok berdasarkan parameter yang sudah ditentukan.

---

## 2. Rumusan Masalah

1. Bagaimana perbedaan cara kerja algoritma *Bubble Sort*, *Selection Sort*, dan *Insertion Sort* dalam mengurutkan data?
2. Bagaimana perbandingan waktu eksekusi ketiga algoritma pada dataset berukuran kecil?
3. Bagaimana perbandingan penggunaan memori dari ketiga algoritma tersebut?
4. Algoritma manakah yang menunjukkan kinerja paling baik berdasarkan hasil pengujian waktu eksekusi?

---

## 3. Tujuan Eksperimen

1. Memahami dan mengimplementasikan algoritma *Bubble Sort*, *Selection Sort*, dan *Insertion Sort* menggunakan bahasa C.
2. Mengetahui perbedaan kinerja ketiga algoritma berdasarkan waktu eksekusi.
3. Menganalisis penggunaan memori dari masing-masing algoritma.
4. Menentukan algoritma yang paling sesuai untuk pengurutan dataset kecil berdasarkan hasil eksperimen.

---

## 4. Algoritma yang Akan Dibandingkan

### 4.1. Bubble Sort
*Bubble sort* adalah algoritma pengurutan data yang bekerja dengan cara membandingkan dua elemen yang bersebelahan, kemudian menukarnya jika urutannya belum sesuai. Algoritma ini terinspirasi dari gelembung udara di dalam air yang bergerak secara bertahap menuju permukaan air. Dalam proses pengurutan data, angka terbesar atau terkecil akan berpindah secara bertahap ke posisi yang seharusnya. 

*Bubble sort* dapat digunakan untuk dua jenis pengurutan yaitu, *ascending* yang mengurutkan data dari nilai terkecil ke terbesar dan *descending* yang mengurutkan data dari nilai terbesar ke terkecil. Proses membandingkan dua elemen yang bersebelahan dan melakukan pertukaran ini dilakukan secara berulang sampai seluruh data terurut.

**Contoh Cara Kerja:**
* **Tahap 1:** Mulai dengan membandingkan dua elemen pertama: `5` dan `1`, karena $5 > 1$, kita tukar menjadi `[1, 5, 4, 2, 8]`
* **Tahap 2:** Bandingkan elemen berikutnya: `5` dan `4`, karena $5 > 4$, kita tukar menjadi `[1, 4, 5, 2, 8]`
* **Tahap 3:** Bandingkan elemen berikutnya: `5` dan `2`, karena $5 > 2$, kita tukar menjadi `[1, 4, 2, 5, 8]`
* **Tahap 4:** Bandingkan elemen terakhir: `5` dan `8`, urutannya sudah benar, tidak ada pertukaran.

### 4.2. Selection Sort
*Selection sort* adalah algoritma pengurutan yang membagi array menjadi bagian yang sudah diurutkan di sebelah kiri dan bagian yang belum diurutkan di sebelah kanan. Pada setiap iterasi, algoritma ini memindai bagian yang belum diurutkan untuk menemukan elemen terkecil dan kemudian menukarnya ke posisi pertama bagian yang belum diurutkan, sehingga meningkatkan ukuran bagian yang sudah diurutkan sebanyak satu. *Selection sort* secara konsisten melakukan jumlah perbandingan yang sama terlepas dari inputnya, tetapi ia melakukan paling banyak $n-1$ pertukaran, yang jauh lebih sedikit daripada *bubble sort*, dan ini dapat menjadi sangat penting ketika penulisan ke memori mahal.

**Contoh Cara Kerja:**
* **Pass 1:** Cari nilai terkecil dari indeks `0` sampai `4` (`[29, 10, 14, 37, 13]`). Nilai terkecilnya adalah `10`. Tukar `29` dengan `10` $\rightarrow$ `[10, 29, 14, 37, 13]`.
* **Pass 2:** Cari nilai terkecil dari indeks `1` sampai `4` (`[29, 14, 37, 13]`). Nilai terkecilnya adalah `13`. Tukar `29` dengan `13` $\rightarrow$ `[10, 13, 14, 37, 29]`.
* **Pass 3:** Cari nilai terkecil dari indeks `2` sampai `4` (`[14, 37, 29]`). Nilai terkecilnya adalah `14`. Sudah di posisi yang tepat, tidak perlu ditukar $\rightarrow$ `[10, 13, 14, 37, 29]`.
* **Pass 4:** Cari nilai terkecil dari indeks `3` sampai `4` (`[37, 29]`). Nilai terkecilnya adalah `29`. Tukar `37` dengan `29` $\rightarrow$ `[10, 13, 14, 29, 37]`.

### 4.3. Insertion Sort
*Insertion sort* adalah metode pengurutan yang bekerja dengan cara memasukkan elemen ke dalam posisi yang tepat. Pencarian posisi yang tepat dilakukan dengan melakukan pencarian berurutan dalam barisan elemen, selama pencarian posisi yang tepat dilakukan pergeseran elemen. Pengurutan *insertion sort* mirip dengan cara bermain kartu, di mana setiap kartu dimasukkan secara berurutan dari kiri ke kanan. Nilai kartu yang ada di sebelah kanan sesuai dengan besar nilai kartu tersebut, dengan syarat jika sebuah kartu dimasukkan ke dalam posisi tertentu, maka kartu lainnya akan bergeser ke depan atau ke belakang sesuai dengan nilai yang dimiliki. 

Cara kerjanya adalah dengan mengambil setiap elemen dari bagian yang belum terurut dan memasukkannya ke posisi yang benar di bagian yang sudah terurut. Pada intinya, algoritma *insertion sort* beroperasi dengan membagi data menjadi dua bagian konseptual: sub-array yang sudah terurut dan sub-array yang belum terurut.

**Contoh Cara Kerja:**
* **Data awal:** `[12, 8, 15, 4]`
* **Langkah Pertama:** `8` dibandingkan dengan `12` $\rightarrow$ karena lebih kecil, geser `12` ke kanan lalu sisipkan `8` di depan `[8, 12, 15, 4]`
* **Langkah Kedua:** `15` dibandingkan dengan `12` $\rightarrow$ karena $15 > 12$, posisinya sudah pas dan tidak perlu digeser `[8, 12, 15, 4]`
* **Langkah Ketiga:** `4` disisipkan ke paling depan di antara `[8, 12, 15]` $\rightarrow$ `[4, 8, 12, 15]`

---

## 5. Dataset yang Digunakan

Dataset yang digunakan dalam eksperimen ini berupa kumpulan data bertipe bilangan bulat (*integer*) yang dibangkitkan secara otomatis oleh program menggunakan fungsi pembangkit angka acak (*random*). Data yang dihasilkan memiliki rentang nilai `0` sampai `999`. 

Dataset terdiri atas lima variasi jumlah elemen, yaitu:
* 50 elemen
* 100 elemen
* 200 elemen
* 500 elemen
* 1.000 elemen

Setiap algoritma menggunakan dataset awal yang sama pada masing-masing ukuran untuk memastikan perbandingan hasil pengujian berlangsung secara adil. Penggunaan variasi jumlah elemen tersebut bertujuan untuk mengetahui perubahan kinerja algoritma ketika jumlah data yang diurutkan semakin meningkat.

---

## 6. Metode Pengujian

Pengujian dilakukan menggunakan bahasa pemrograman C dengan membangkitkan dataset secara otomatis dalam kondisi acak (*random*). Dataset terdiri atas 50, 100, 200, 500, dan 1.000 elemen. Selanjutnya, setiap dataset akan diurutkan menggunakan tiga algoritma, yaitu *Bubble Sort*, *Selection Sort*, dan *Insertion Sort*. 

Setiap algoritma diuji menggunakan data awal yang sama pada setiap ukuran dataset. Proses pengujian dilakukan untuk mengukur waktu eksekusi dan penggunaan memori. Hasil pengukuran kemudian dicatat, dibandingkan, dan disajikan dalam bentuk tabel serta grafik untuk mengetahui perbedaan kinerja ketiga algoritma.

---

## 7. Parameter Pengujian

### 7.1. Waktu Eksekusi
Waktu eksekusi adalah durasi yang diperlukan oleh algoritma untuk menyelesaikan tugas pengurutan data. Pengujian dilakukan pada algoritma Bubble Sort, Selection Sort, dan Insertion Sort dengan ukuran dataset sebanyak 50, 100, 200, 500, dan 1.000 elemen. Waktu yang diperlukan oleh setiap algoritma akan diukur dan dibandingkan agar mengetahui algoritma mana yang memiliki waktu pengurutan tercepat. Hasil pengukuran dinyatakan dalam satuan detik (s).

### 7.2. Penggunaan Memori
Penggunaan memori merupakan jumlah memori yang digunakan selama program menjalankan proses pengurutan data. Pengukuran dilakukan pada ketiga algoritma dengan ukuran dataset yang berbeda, yaitu 50, 100, 200, 500, dan 1.000 elemen. Hasil pengukuran akan dicatat dan dibandingkan untuk mengetahui kebutuhan memori masing-masing algoritma dalam melakukan pengurutan data.

---

## 8. Daftar Pustaka

* Mahrozi, N., & Faisal, M. (2023). ANALISIS PERBANDINGAN KECEPATAN ALGORITMA SELECTION SORT DAN BUBBLE SORT
* Retnoningsih, E. (2018). Algoritma Pengurutan Data (Sorting) Dengan Metode Insertion Sort dan Selection Sort. (2)
* Saelan, M. A. (2025). Dasar-dasar algoritma, struktur data, dan pemrograman. Anak Hebat Indonesia.
* Wijaya, S., Fauziah, F., & Harjanti, T. W. (2024). Perbandingan Algoritma Sorting dengan Menggunakan Bahasa Pemograman Javascript dalam Penggunaan Waktu Komputasi dan Penggunaan Memori. STRING (Satuan Tulisan Riset dan Inovasi Teknologi), 8(3), 294. https://doi.org/10.30998/string.v8i3.17972
