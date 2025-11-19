#include <iostream>
using namespace std;

int main() {

    // 1) 1-dən 10-a qədər ədədlər
    cout << "1) 1-dən 10-a qədər ədədlər:" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
    }
    cout << endl << endl;

    // 2) 1-dən 100-ə qədər cüt ədədlər
    cout << "2) 1-dən 100-ə qədər cüt ədədlər:" << endl;
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) cout << i << " ";
    }
    cout << endl << endl;

    // 3) 1-dən 100-ə qədər ədədlərin cəmi
    int sum = 0;
    for (int i = 1; i <= 100; i++) sum += i;
    cout << "3) Cem: " << sum << endl << endl;

    // 4) Faktorial
    int n;
    long long fakt = 1;
    cout << "4) Faktorial ucun eded daxil edin: ";
    cin >> n;
    for (int i = 1; i <= n; i++) fakt *= i;
    cout << "Faktorial: " << fakt << endl << endl;

    // 5) Reqemleri cemi
    int num, rSum = 0;
    cout << "5) Reqemleri cemi ucun eded daxil edin: ";
    cin >> num;
    int temp = num;
    while (temp > 0) {
        rSum += temp % 10;
        temp /= 10;
    }
    cout << "Reqemlerin cemi: " << rSum << endl << endl;

    // 7) while ilə 0 daxil edənə qədər ədədləri toplamaq
    int x, total = 0;
    cout << "7) 0 daxil edənə qədər ədədləri daxil edin: ";
    while (true) {
        cin >> x;
        if (x == 0) break;
        total += x;
    }
    cout << "Cem: " << total << endl << endl;

    // 8) Ededin tersini tapma
    int number, reverse = 0;
    cout << "8) Tersi tapmaq ucun eded daxil edin: ";
    cin >> number;
    int copy = number;
    while (copy > 0) {
        reverse = reverse * 10 + copy % 10;
        copy /= 10;
    }
    cout << "Tersi: " << reverse << endl << endl;

    // 9) Sade eded yoxlama
    int p;
    bool sade = true;
    cout << "9) Sade olub olmadigini yoxlamaq ucun eded daxil edin: ";
    cin >> p;
    if (p <= 1) sade = false;
    else {
        for (int i = 2; i <= p / 2; i++) {
            if (p % i == 0) { sade = false; break; }
        }
    }
    cout << (sade ? "Sadedir" : "Sade deyil") << endl << endl;

    // 10) Fibonacci
    int N;
    cout << "10) Fibonacci ucun N daxil edin: ";
    cin >> N;
    int a = 0, b = 1, c;
    cout << "Fibonacci: ";
    for (int i = 1; i <= N; i++) {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    }
    cout << endl << endl;

    // 11) 1-dən 10-a qədər vurma cədvəli
    cout << "11) Vurma cedveli:" << endl;
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            cout << i << " * " << j << " = " << i * j << endl;
        }
        cout << endl;
    }

    // 12) Ededin bolenleri
    int bol;
    cout << "12) Bolenlerini tapmaq ucun eded daxil edin: ";
    cin >> bol;
    cout << "Bolenleri: ";
    for (int i = 1; i <= bol; i++) {
        if (bol % i == 0) cout << i << " ";
    }
    cout << endl << endl;

    // 13) Palindrome yoxlama
    int pal, rev = 0;
    cout << "13) Palindrome ucun eded daxil edin: ";
    cin >> pal;
    int t = pal;
    while (t > 0) {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    cout << "Tersi: " << rev << endl;
    if (rev == pal) cout << "Palindrome-dur" << endl;
    else cout << "Palindrome deyil" << endl;
    cout << endl;

    // 14) 1-dən 100-ə qədər yalnız həm 3-ə, həm 7-yə bölünənlər
    cout << "14) 3 ve 7-ye bolunenler (1-100): ";
    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 0 && i % 7 == 0) cout << i << " ";
    }
    cout << endl << endl;

    // 15) Istifadeciden N eded al ve cemle
    int adet, eded, cem = 0;
    cout << "15) Nece eded daxil edeceksiniz?: ";
    cin >> adet;
    cout << adet << " eded daxil edin:" << endl;
    for (int i = 1; i <= adet; i++) {
        cin >> eded;
        cem += eded;
    }
    cout << "Cem: " << cem << endl;

    return 0;
}
