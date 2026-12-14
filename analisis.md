**ANALISIS PERBANDINGAN WAKTU EKSEKUSI DAN PENGGUNAAN MEMORI DALAM
ALGORITMA BUBBLE SORT, SELECTION SORT, DAN MERGE SORT**

*Disusun untuk memenuhi Tugas Mata Kuliah Algoritma dan Struktur Data*

Dosen Pengampu: Al Muhdil Karim M.Hum

<img src="./gambar-analisis/media/image1.jpg"
style="width:3.40556in;height:3.40556in"
alt="A logo of a book with a globe and a blue sphere Description automatically generated" />

**Disusun oleh: Kelompok 4**

| Kaesya Nursyafitri | 1251170002 |
|--------------------|------------|
| Lulu Nafisha Lauda | 1251170039 |
| Nayla Izzati       | 1251170046 |
| Annisa Salsabila   | 1251170056 |
| Leon Razan Armani  | 1251170057 |
| Firsya Faridah     | 1251170130 |

**PROGRAM STUDI ILMU PERPUSTAKAAN**

**FAKULTAS ADAB DAN HUMANIORA**

**UNIVERSITAS ISLAM NEGERI SYARIF HIDAYATULLAH JAKARTA**

**2026**

1.  **Latar Belakang**

> Pengolahan data merupakan aspek penting dalam kehidupan sehari-hari.
> Seiring dengan perkembangan teknologi informasi, pengolahan data tidak
> lagi dilakukan secara manual. Melainkan pengolahan data dapat
> dilakukan melalui sistem komputer yang dapat mengolah data dengan
> cepat dan efisien. Dalam proses tersebut, diperlukan algoritma sebagai
> dasar untuk menjalankan sebuah instruksi dan menyelesaikan suatu
> permasalahan dengan sistematis.
>
> Salah satu penerapan algoritma dalam pemrograman berupa sorting.
> Sorting adalah proses pengurutan sejumlah data yang sebelumnya acak
> atau teratur menjadi terurut dan teratur berdasarkan suatu aturan
> tertentu. Terdapat berbagai algoritma pengurutan diantaranya *Bubble
> Sort*, *Selection Sort*, dan *Merge Sort*. Dalam pemograman, penerapan
> algoritma sorting dapat diimplementasikan menggunakan bahasa C.
>
> Algoritma yang diterapkan pada sistem komputer memiliki kelebihan dan
> kekurangan dalam menjalankan suatu proses. Adapun perbedaan tersebut
> dapat dilihat berdasarkan cara algoritma dalam memproses sebuah data
> sehingga menghasilkan waktu eksekusi dan penggunaan memori yang
> berbeda. Oleh karena itu, perlu dilakukan ekperimen untuk menganalisis
> membandingkan waktu eksekusi dan penggunaan memori dari algoritma
> *Bubble Sort, Selection Sort, dan Merge Sort* yang diimplementasikan
> dalam bahasa C.

2.  **Rumusan Masalah**

<!-- -->

1.  Bagaimana perbedaan cara kerja algoritma *Bubble Sort*, *Selection
    Sort*, dan *Merge Sort* dalam pengurutan data?

2.  Bagaimana perbandingan waktu eksekusi dari ketiga algoritma pada
    data yang diuji?

3.  Bagaimana perbandingan penggunaan memori pada ketiga algoritma yang
    diuji?

4.  Algoritma manakah yang paling efisien dalam proses pengurutan data?

<!-- -->

3.  **Tujuan**

<!-- -->

1.  Mengimplementasikan algoritma bubble sort, selection sort, dan merge
    sort menggunakan bahasa C

2.  Membandingkan waktu eksekusi dan penggunaan memori dari algoritma
    bubble sort, selection sort, dan merge sort dalam mengurutkan data.

3.  Mengukur dan membandingkan waktu eksekusi dan penggunaan memosi dari
    algoritma bubble sort, selection sort, dan merge sort.

4.  Menganalisis hasil perbandingan ketiga algoritma dengan menggunakan
    grafik perbandingan dan menentukan algoritma yang direkomendasikan
    untuk digunakan.

<!-- -->

4.  **Algoritma yang Dibandingkan**

<!-- -->

1.  Algoritma *Bubble Sort*

> *Bubble Sort* adalah metode pengurutan data dengan cara melakukan
> penukaran data dari data pertama dengan data di sebelahnya secara
> terus menerus sampai data tersebut berada dalam urutan yang benar.
> *Bubble Sort* merupakan algoritma pengurutan paling dasar dan memiliki
> metode pengurutan yang paling sederhana daripada algoritma pengurutan
> lainnya sehingga mudah untuk dipahami dan diterapkan (Sari dkk.,
> 2022).
>
> Cara kerja *Bubble Sort* dimulai dengan membandingkan data pertama
> dengan data berikutnya. Jika data pertama memiliki nilai lebih besar,
> maka posisinya akan ditukar dengan data setelahnya. Proses
> perbandingan tersebut dilakukan terus ke data berikutnya sampai data
> terakhir. Jika sudah tidak ada lagi data yang harus ditukar, maka
> proses berhenti dan data sudah dalam urutan yang benar.

2.  Algoritma *Selection sort*

> *Selection sort* adalah suatu metode pengurutan data yang bekerja
> dengan mencari nilai terkecil dari bagian data yang belum terurut,
> kemudian menempatkannya di posisi terdepan. Hal ini dilakukan secara
> terus menerus hingga seluruh data tersusun rapi. (Retnoningsih, 2018)
>
> Cara kerja *Selection Sort* dimulai dengan menganggap data pertama
> sebagai nilai terkecil sementara, lalu membandingkannya dengan seluruh
> data berikutnya untuk menemukan nilai yang paling kecil. Jika
> ditemukan data dengan nilai yang lebih kecil, posisi indeks terkecil
> tersebut akan diperbarui hingga mencapai data terakhir, kemudian nilai
> terkecil tersebut ditukar ke posisi paling depan. Proses pencarian dan
> penempatan nilai terkecil ini dilakukan terus-menerus pada sisa data
> berikutnya yang belum terurut sampai seluruh data berada dalam urutan
> yang benar.

3.  Algoritma *Merge Sort*

> *Merge Sort* adalah sebuah algoritma pengurutan sederhana yang bekerja
> dengan membagi daftar data menjadi dua bagian hingga tersisa satu
> elemen per bagian, lalu menggabungkannya kembali dalam urutan yang
> benar dengan pendekatan divide dan conquer (Sena dkk, 2024).
>
> Cara kerjanya dimulai dengan memecah array atau daftar menjadi dua
> sub-bagian berulang kali sampai setiap sub-bagian berisi satu elemen.
> Kemudian, membandingkan elemen dari pasangan sub-bagian yang terurut
> dan menyatukannya menjadi satu daftar terurut hingga seluruh data
> kembali utuh.
>
> Eksperimen pada ketiga algoritma tersebut akan dilakukan dengan
> menggunakan bahasa pemogrman C di Visual Studio Code dalam sistem
> operasi Arch Linux.

5.  **Dataset yang Digunakan**

Dataset yang digunakan sebagai bahan pengujian dalam eksperimen ini
berupa 10 bilangan bulat (*integer*) yang disusun secara acak. Adapun
dataset yang digunakan adalah sebagai berikut:

47, 11, 25, 71, 100, 52, 5, 64, 95, 89

Ketiga algoritma mengurutkan dataset tersebut dari nilai terkecil ke
terbesar.

Hasil pengurutan: 5, 11, 25, 47, 52, 64, 71, 89, 95, 100

6.  **Hasil Eksekusi**

Pada percobaan ini, kami membandingkan tiga algoritma pengurutan, yaitu
Bubble Sort, Selection Sort, dan Merge Sort. Setiap algoritma diuji
sebanyak 10 kali mengguankan dataset yang sama. Pengujian dilakukan pada
device sama, untuk mengetaui perbedaan waktu eksekusi dan penggunaan
memori dari masing-masing algoritma.

Pengujian dilakukan untuk mengetahui perubahan waktu ekseskusi maupun
penggunaan memori setiap kali program dijalankan. Hasil pengujian dapat
dilihat pada tabel berikut.

1.  Hasil Pengujian Waktu Eksekusi

> Pengujian waktu eksekusi dilakukan untuk mengetahui waktu yang
> dibutuhkan setiap algoritma dalam menyelesaikan proses pengurutan
> data. Pengujian dilakukan sebanyak 10 kali pada masing-masing
> aloritma. Hasil perubahan waktu eksekusi setiap pengujian kemudian
> dihitung rata-ratanya.
>
> **Tabel 1. Hasil Pengujian Waktu Eksekusi**

| **Pengujian** | **Bubble Sort** | **Selection Sort** | **Merge Sort**  |
|:-------------:|-----------------|--------------------|-----------------|
|       1       | 0.000002 detik  | 0.000002 detik     | 0.000002 detik  |
|       2       | 0.000002 detik  | 0.000002 detik     | 0.000003 detik  |
|       3       | 0.000002 detik  | 0.000002 detik     | 0.000003 detik  |
|       4       | 0.000002 detik  | 0.000002 detik     | 0.000003 detik  |
|       5       | 0.000001 detik  | 0.000003 detik     | 0.000003 detik  |
|       6       | 0.000002 detik  | 0.000002 detik     | 0.000003 detik  |
|       7       | 0.000002 detik  | 0.000002 detik     | 0.000003 detik  |
|       8       | 0.000001 detik  | 0.000001 detik     | 0.000005 detik  |
|       9       | 0.000002 detik  | 0.000002 detik     | 0.000003 detik  |
|      10       | 0.000002 detik  | 0.000001 detik     | 0.000005 detik  |
| **Rata-rata** | 0.0000018 detik | 0.0000019 detik    | 0.0000033 detik |

> Berdasarkan tabel di atas, diperoleh rata-rata waktu eksekusi *Bubble
> Sort* yaitu 0.0000018 detik, *Selection Sort* yaitu 0.0000019 detik,
> dan *Merge Sort* sebesar 0.0000033 detik. Hasil tersebut menunjukkan
> adanya perbedaan waktu eksekusi dari ketiga algoritma dalam
> mengurutkan dataset yang sama pada 10 kali pengujian.

2.  Hasil Pengujian Penggunaan Memori

Pengujian penggunaan memori dilakukan untuk mengetahui kebutuhan memori
dari ketiga algoritma tersebut dalam menjalankan proses pengurutan data.
Hasil pengujian penggunaan memori dapat dilihat pada tabel berikut.

> **Tabel 2. Hasil Pengujian Penggunaan Memori**

| **Pengujian** | **Bubble Sort** | **Selection Sort** | **Merge Sort** |
|:-------------:|-----------------|--------------------|----------------|
|       1       | 1788 KB         | 1724 KB            | 1788 KB        |
|       2       | 1720 KB         | 1788 KB            | 1788 KB        |
|       3       | 1788 KB         | 1788 KB            | 1788 KB        |
|       4       | 1788 KB         | 1788 KB            | 1788 KB        |
|       5       | 1788 KB         | 1788 KB            | 1788 KB        |
|       6       | 1788 KB         | 1788 KB            | 1788 KB        |
|       7       | 1788 KB         | 1788 KB            | 1788 KB        |
|       8       | 1788 KB         | 1788 KB            | 1720 KB        |
|       9       | 1788 KB         | 1788 KB            | 1788 KB        |
|      10       | 1788 KB         | 1788 KB            | 1788 KB        |
| **Rata-rata** | 1781,2 KB       | 1781,6 KB          | 1781,2 KB      |

> Berdasarkan tabel tersebut dapat dilihat bahwa penggunaan memori dari
> masing-masing algoritma menunjukkan nilai yang cenderung tetap selama
> 10 kali pengujian. Namun ada satu percobaan yang menunjukkan hasil
> berbeda di setiap algoritma, sehingga dilakukan perhitugan rata-rata.
> Dari hasil perhitungan rata-rata tersebut, diperoleh penggunaan memori
> *Bubble Sort* sebesar 1781,2 KB, *Selection Sort* sebesar 1781,6 KB,
> dan *Merge Sort* sebesar 1781,2 KB.

7.  **Grafik Perbandingan**

<!-- -->

1.  **Grafik Waktu Eksekusi**

<img src="./gambar-analisis/media/image2.png"
style="width:5.82292in;height:3.26042in" />

Hasil pengujian waktu eksekusi dari ketiga algoritma dalam menjalankan
proses pengurutan data diisajikan dalam bentuk diatas. Kecepatan dalam
waktu eksekusi antara *Bubble Sort, Selection Sort,* dan *Merge Sort*
berbeda karena masing-masing algoritma memiliki cara kerja dan operasi
perbandingan yang tidak sama. Berdasarkan grafik di atas, *Merge Sort*
menunjukkan waktu eksekusi paling lambat, yaitu sebesar 0.0000033 detik,
kemudian *Selection Sort* sebesar 0.0000019 detik, dan *Bubble Sort*
memiliki waktu eksekusi tercepat sebesar 0.0000018 detik.

2.  **Grafik Penggunaan Memori**

<img src="./gambar-analisis/media/image2.jpg"
style="width:4.54167in;height:2.37285in" />

Hasil pengujian penggunaan memori dari ketiga algoritma dalam
menjalankan proses pengurutan data disajikan melalui bentuk grafik
berikut. Kebutuhan dalam penggunaan memori antara *Bubble Sort,
Selection Sort*, dan *Marge Sort* tentunya berbeda. Berdasarkan grafik
diatas, *Selection Sort* menunjukkan penggunaan memori tertinggi, yaitu
sebesar 1781,6 KB. Sedangkan *Bubble Sort* dan Merge Sort memiliki
penggunaan memeori yang sama, yaitu sebesar 178,2 KB.

8.  **Kesimpulan dan Rekomendasi**

<!-- -->

1.  **Kesimpulan**

Berdasarkan hasil pengujian yang telah kami lakukan menggunakan tiga
jenis algoritma, yaitu *Bubble Sort,* *Selection Sort,* dan *Merge
Sort.* Ketiganya berhasil mengurutkan data dari nilai terkecil hingga
terbesar. Setiap algoritma diuji sebanyak 10 kali untuk melihat
perbedaan waktu eksekusi dan penggunaan memori dari ketiga algoritma
tersebut.

*Bubble Sort* memiliki rata-rata waktu eksekusi paling cepat yaitu
0.0000018 detik. *Selection Sort* memiliki rata-rata waktu eksekusi
sebesar 0.0000019 detik dan *Merge Sort* sebesar 0.0000033 detik.
Sementara dalam penggunaan memori, *Bubble Sort* dan *Merge Sort*
menggunkan rata-rata memori sebesar 178,2 KB. Sementara *Selection Sort*
menggunakan mememori sebesar 1781,6 KB.

Dari hasil tersebut terlihat bahwa *Bubble* *Sort* memiliki waktu
eksekusi lebih cepat dibandingkan dengan algortma yang lain. Sedangkan
untuk penggunaan memori, *Bubble Sort* dan *Merge Sort* menggunakan
memori paling kecil, yaitu 178,2 KB.

2.  **Rekomendasi**

Dari hasil pengujian yang telah kami lakukan, kami merekomendasikan
Bubble Sort sebagai algoritma yang paling cocok untuk mengurutkan
dataset dalam pengujian ini. Hal ini karena Bubble Sort memiliki waktuu
esekusi paling cepat dibandingkan kedua algoritma lainnya, yakni dengan
rata-rata waktu eksekusi sebesar 0.0000018 detik.

Dari segi penggunaan memori, Bubble Sort memakai rata-rata sebesar
1781,2 KB, jumlah tersebut sama dengan jumlah penggunaan memori pada
Merge Sort, dan sedikit lebih kecil dari pada penggunaan memori
Selection Sort (1781,6 KB). Selain itu, kami memilih Bubble Sort
dikarenakan cara kerja Bubble Sort paling sederhana dibanadingkan dengan
algoritma yang lainnya, yaitu dengan membandingkan dan menukar data yang
bersebelahan secara berulang. Sehingga algoritma ini mudah untuk
dipahami.

Berdasarkan ketiga pertimbangan tersebut, Bubble Sort menjadi algoritma
yang menurut kami paling sesuai untuk digunakan dalam pengujian ini,
terutama untuk mengurutkan dataset kecil.
