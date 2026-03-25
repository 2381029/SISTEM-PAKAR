#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    bool g01, g02, g03, g04, g05, g06;
    char jawab;

    cout << "--- ENGINE SISTEM PAKAR C++ ---\n";
    
    // Proses Input Gejala
    cout << "Apakah G01 (Mesin mati)? (y/n): "; cin >> jawab; g01 = (jawab == 'y');
    cout << "Apakah G02 (Busi mati)? (y/n): "; cin >> jawab; g02 = (jawab == 'y');
    cout << "Apakah G03 (Mati mendadak)? (y/n): "; cin >> jawab; g03 = (jawab == 'y');
    cout << "Apakah G04 (Tenaga lemah)? (y/n): "; cin >> jawab; g04 = (jawab == 'y');
    cout << "Apakah G05 (Asap putih)? (y/n): "; cin >> jawab; g05 = (jawab == 'y');
    cout << "Apakah G06 (Suara kasar)? (y/n): "; cin >> jawab; g06 = (jawab == 'y');

    cout << "\n--- HASIL DIAGNOSA ---\n";
    if (g01 && g02) {
        cout << "Hasil: K01 (Sistem Kelistrikan)\n";
    } else if (g03 && g04) {
        cout << "Hasil: K02 (Sistem Injeksi)\n";
    } else if (g05 && g06) {
        cout << "Hasil: K03 (Ring Piston)\n";
    } else {
        cout << "Hasil: Tidak teridentifikasi.\n";
    }

    return 0;
}