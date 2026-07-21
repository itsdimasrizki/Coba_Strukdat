# Debugging Lab: Single Linked List (Insert Front)

Repository ini merupakan template praktikum Struktur Data (Semester 3) dengan konsep **Debugging Lab**. Anda diberikan kode program Linked List yang hampir benar, tetapi memiliki bug logika pada operasi penambahan node di depan (`insertFront`).

Tugas Anda adalah **menemukan dan memperbaiki bug tersebut**.

---

## 🎯 Tujuan Praktikum
1. Memahami konsep dasar **Pointer** di C++.
2. Memahami struktur data **Single Linked List**.
3. Mampu mengimplementasikan dan men-debug fungsi penambahan node di depan (**Insert Front**).

---

## 📁 Aturan Modifikasi File

### Yang boleh diubah:
* ✔ Kode di antara marker `// ===== STUDENT START =====` dan `// ===== STUDENT END =====` pada file `main.cpp`.

### Yang tidak boleh diubah:
* ✘ `checker.cpp`
* ✘ `extract.py`
* ✘ Workflow GitHub Actions (`.github/workflows/test.yml`)

---

## 💻 Cara Menjalankan Secara Lokal

Anda dapat mengompilasi dan menjalankan program utama di komputer Anda sendiri untuk melakukan debugging secara mandiri.

### 1. Kompilasi Kode
Gunakan compiler C++ (mendukung minimal C++17) seperti `g++`:

```bash
g++ -std=c++17 main.cpp -o app
```

### 2. Jalankan Program
* **Linux / macOS**:
  ```bash
  ./app
  ```
* **Windows**:
  ```cmd
  app.exe
  ```

### 🔍 Output yang Diharapkan
Jika bug **sudah diperbaiki**, output program lokal harus berupa:
```text
Linked List:
30 -> 20 -> 10 -> NULL
```

Jika output masih belum sesuai (misalnya hanya mencetak `30 -> NULL` atau terjadi kesalahan lainnya), silakan telusuri kembali logika pointer Anda pada fungsi `insertFront`.

---

## 🚀 Alur Pengumpulan & Penilaian

Setelah Anda selesai memperbaiki bug dan berhasil mengujinya secara lokal, ikuti langkah-langkah berikut untuk mengumpulkan:

1. **Commit & Push** pekerjaan Anda ke repositori GitHub:
   ```bash
   git add main.cpp
   git commit -m "Fix: Perbaikan bug pada insertFront"
   git push origin main
   ```
2. **Lihat Hasil Uji & Skor**:
   * Buka repositori Anda di GitHub.
   * Masuk ke tab **Actions**.
   * Klik pada workflow run terbaru (misalnya: *Linked List Debug Grading*).
   * Klik pekerjaan **grade** di panel sebelah kiri.
   * Klik langkah **Run Tests** untuk melihat log penilaian dan skor akhir Anda.

### Contoh Output Penilaian yang Sukses:
```text
====================================
DEBUGGING RESULT
====================================

[PASS] Insert Empty List
[PASS] Insert Two Nodes
[PASS] Insert Three Nodes
[PASS] Display

------------------------------------
FINAL SCORE : 100/100
------------------------------------
```

> ⚠️ **PENTING**: Batas kelulusan praktikum ini adalah skor sempurna **100/100**. Jika skor Anda masih di bawah 100, silakan perbaiki kembali kode Anda lokal, lalu lakukan push ulang hingga mendapatkan nilai penuh.
