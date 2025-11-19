#include <iostream>
using namespace std;

int main() {

    // 1. Iki eded daxil edin, boyuyu ekrana cixarin
    int a, b;
    cout << "1) Iki eded daxil edin: ";
    cin >> a >> b;

    if (a > b)
        cout << "Boyuk eded: " << a << endl;
    else if (b > a)
        cout << "Boyuk eded: " << b << endl;
    else
        cout << "Ededler beraberdir." << endl;

    cout << endl;

    // 2. Bir ededin musbet, menfi ve ya sifir olmasi
    int n;
    cout << "2) Bir eded daxil edin: ";
    cin >> n;

    if (n > 0)
        cout << "Musbet ededdir" << endl;
    else if (n < 0)
        cout << "Menfi ededdir" << endl;
    else
        cout << "Sifirdir" << endl;

    cout << endl;

    // 3. 3 eded daxil edilerek en boyuk olan tapilsin
    int x, y, z;
    cout << "3) 3 eded daxil edin: ";
    cin >> x >> y >> z;

    int max = x;
    if (y > max) max = y;
    if (z > max) max = z;

    cout << "En boyuk eded: " << max << endl;
    cout << endl;

    // 4. Bir ededin cut ve ya tek oldugunu gosterin
    int t;
    cout << "4) Bir eded daxil edin: ";
    cin >> t;

    if (t % 2 == 0)
        cout << "Cut ededdir" << endl;
    else
        cout << "Tek ededdir" << endl;

    cout << endl;

    // 6. Ay nomresine gore fesli gosterin
    int ay;
    cout << "6) Ay nomresini daxil edin (1-12): ";
    cin >> ay;

    if (ay >= 3 && ay <= 5) cout << "Yaz" << endl;
    else if (ay >= 6 && ay <= 8) cout << "Yay" << endl;
    else if (ay >= 9 && ay <= 11) cout << "Payiz" << endl;
    else if (ay == 12 || ay == 1 || ay == 2) cout << "Qis" << endl;
    else cout << "Duzgun ay nomresi deyil!" << endl;

    return 0;
}
