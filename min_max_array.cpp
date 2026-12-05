#include <iostream>
#include <limits>
using namespace std;

int main() {
    int a;

    while (true) {
        cout << "Dizi boyutunu giriniz: ";

        if (!(cin >> a) || a <= 0) {
            if (cin.eof()) {
                cout << "\nGiris sonlandi.\n";
                return 1;
            }
            cout << "Gecersiz giris! Tekrar deneyin.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            break;
        }
    }

    int* dizi = new int[a];

    cout << a << " tane eleman girin:\n";

    for (int i = 0; i < a; i++) {
        cout << i + 1 << ". eleman: ";

        while (!(cin >> dizi[i])) {
            if (cin.eof()) {
                cout << "\nGiris sonlandi.\n";
                delete[] dizi;
                return 1;
            }
            cout << "Gecersiz giris! Sadece sayi giriniz: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    int* maxPtr = dizi;
    int* minPtr = dizi;

    for (int i = 1; i < a; i++) {
        if (*(dizi + i) > *maxPtr) {
            maxPtr = dizi + i;
        }
        if (*(dizi + i) < *minPtr) {
            minPtr = dizi + i;
        }
    }
    cout << "Cift sayilar: ";
    for (int i = 0; i < a; i++) {
        if (dizi[i] % 2 == 0) {
            cout << dizi[i] << " ";
        }
    }

    cout << "\nTek sayilar: ";
    for (int i = 0; i < a; i++) {
        if (dizi[i] % 2 != 0) {
            cout << dizi[i] << " ";
        }
    }
    cout << "\nEn buyuk eleman: " << *maxPtr << endl;
    cout << "En kucuk eleman: " << *minPtr << endl;

    delete[] dizi;

    return 0;
} 