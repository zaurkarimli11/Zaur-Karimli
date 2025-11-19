#include <iostream>
using namespace std;

int main() {

    // 1) Cüt ədədlərin kvadratlarının cəmi
    int n, sumSquares = 0;
    cout << "1) Eded daxil edin: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) sumSquares += i * i;
    }
    cout << "Cut ededlerin kvadratlarinin cemi: " << sumSquares << endl << endl;

    // 2) Reqemlerin sayi
    int num;
    cout << "2) Reqemlerinin sayini tapmaq ucun eded daxil edin: ";
    cin >> num;
    int temp = num, count = 0;
    if (temp == 0) count = 1;
    while (temp != 0) {
        count++;
        temp /= 10;
    }
    cout << "Reqemlerin sayi: " << count << endl << endl;

    // 3) N-dən kiçik sadə ədədlər
    int limit;
    cout << "3) N daxil edin (N-den kicik sade ededleri tap): ";
    cin >> limit;
    cout << "Sade ededler: ";
    for (int i = 2; i < limit; i++) {
        bool sade = true;
        for (int j = 2; j <= i / 2; j++) {
            if (i % j == 0) { sade = false; break; }
        }
        if (sade) cout << i << " ";
    }
    cout << endl << endl;

    // 4) Reqemleri cemi 10 olan 3 reqemli ededler
    cout << "4) Reqemleri cemi 10 olan 3 reqemli ededler: ";
    for (int i = 100; i <= 999; i++) {
        int a = i / 100;
        int b = (i / 10) % 10;
        int c = i % 10;
        if (a + b + c == 10) cout << i << " ";
    }
    cout << endl << endl;

    // 5) Tam bolen sayi
    int number, bolenSayi = 0;
    cout << "5) Tam bolen sayi ucun eded daxil edin: ";
    cin >> number;
    for (int i = 1; i <= number; i++) {
        if (number % i == 0) bolenSayi++;
    }
    cout << "Tam bolenlerin sayi: " << bolenSayi << endl << endl;

    // 6) N eded daxil et — en boyuk, en kicik, orta
    int adet, eded, min, max;
    double cem = 0;
    cout << "6) Nece eded daxil edeceksiniz?: ";
    cin >> adet;
    cout << adet << " eded daxil edin:" << endl;
    cin >> eded;
    min = max = eded;
    cem = eded;
    for (int i = 2; i <= adet; i++) {
        cin >> eded;
        cem += eded;
        if (eded < min) min = eded;
        if (eded > max) max = eded;
    }
    cout << "En kicik: " << min << endl;
    cout << "En boyuk: " << max << endl;
    cout << "Ortalama: " << cem / adet << endl << endl;

    // 7) Armstrong 
    cout << "7) Armstrong ededleri (1-999): ";
    for (int i = 1; i <= 999; i++) {
        int t = i, sum = 0;
        while (t > 0) {
            int r = t % 10;
            sum += r * r * r;
            t /= 10;
        }
        if (sum == i) cout << i << " ";
    }
    cout << endl << endl;

   

    return 0;
}
