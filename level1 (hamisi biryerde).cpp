#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // 1. Ad daxil etmek
    string ad;
    cout << "Adinizi daxil edin: ";
    cin >> ad;
    cout << "Salam, " << ad << "!" << endl << endl;

    // 2. Iki tam eded: cem, ferq, hasil, bolme
    int a, b;
    cout << "Iki tam eded daxil edin: ";
    cin >> a >> b;
    cout << "Cem: " << a + b << endl;
    cout << "Ferq: " << a - b << endl;
    cout << "Hasil: " << a * b << endl;
    if (b != 0)
        cout << "Bolme: " << (float)a / b << endl;
    else
        cout << "0-a bolme yoxdur!" << endl;
    cout << endl;

    // 3. Kvadrat və kub
    int n;
    cout << "Bir eded daxil edin: ";
    cin >> n;
    cout << "Kvadrati: " << n * n << endl;
    cout << "Kubu: " << n * n * n << endl << endl;

    // 4. Dairənin sahəsi və çevrəsi
    double r;
    cout << "Dairenin radiusunu daxil edin: ";
    cin >> r;
    cout << "Sahesi: " << 3.14159 * r * r << endl;
    cout << "Cevresi: " << 2 * 3.14159 * r << endl << endl;

    // 5. Temperatur çevrilməsi
    double C, F;
    cout << "Selsi daxil edin: ";
    cin >> C;
    F = (C * 9/5) + 32;
    cout << "Fahrenheit: " << F << endl;

    cout << "Fahrenheit daxil edin: ";
    cin >> F;
    C = (F - 32) * 5/9;
    cout << "Selsi: " << C << endl << endl;

    // 6. Üç ədədin ortalaması
    double x, y, z;
    cout << "3 eded daxil edin: ";
    cin >> x >> y >> z;
    cout << "Ortalama: " << (x + y + z) / 3 << endl << endl;

    // 7. Swap əməliyyatı
    int s1, s2, temp;
    cout << "Iki eded daxil edin (swap ucun): ";
    cin >> s1 >> s2;
    temp = s1;
    s1 = s2;
    s2 = temp;
    cout << "Yer deyisdikden sonra: " << s1 << ", " << s2 << endl << endl;

    // 8. Kvadrat sahəsi və perimetri
    double teref;
    cout << "Kvadratin terefini daxil edin: ";
    cin >> teref;
    cout << "Sahesi: " << teref * teref << endl;
    cout << "Perimetri: " << 4 * teref << endl << endl;

    // 9. Saniyələri dəqiqə və saatlara çevirmək
    int saniye;
    cout << "Saniye daxil edin: ";
    cin >> saniye;
    cout << "Dəqiqə: " << saniye / 60 << endl;
    cout << "Saat: " << saniye / 3600 << endl;

    return 0;
}

