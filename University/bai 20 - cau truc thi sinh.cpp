#include <iostream>
#include <iomanip>
using namespace std;

struct ThiSinh {
    string ten;
    string ns;
    float d1, d2, d3;
};

int main() {

    ThiSinh a;

    getline(cin, a.ten);
    getline(cin, a.ns);

    cin >> a.d1 >> a.d2 >> a.d3;

    float tong = a.d1 + a.d2 + a.d3;

    cout << a.ten << " "
         << a.ns << " "
         << fixed << setprecision(1)
         << tong;

    return 0;
}
