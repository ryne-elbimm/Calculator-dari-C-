#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    char lagi;

    cout << "=== Kalkulator Sederhana ===\n";

    do {
        cout << "\nKetik operasi : ";
        cin >> a >> op >> b;

        switch (op) {
            case '+': cout << "Hasil: " << a + b << endl; break;
            case '-': cout << "Hasil: " << a - b << endl; break;
            case '*': cout << "Hasil: " << a * b << endl; break;
            case '/': 
                if (b != 0)
                    cout << "Hasil: " << a / b << endl;
                else
                    cout << "Error: pembagian dengan nol!\n";
                break;
            default:
                cout << "Operator nggak dikenal!\n";
        }

        cout << "\nMau hitung lagi? (y/n): ";
        cin >> lagi;

    } while (lagi == 'y' || lagi == 'Y');

    cout << "\nTerima kasih sudah pakai kalkulator!\n";
    return 0;
}
