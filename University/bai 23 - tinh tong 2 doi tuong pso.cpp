#include <iostream>
using namespace std;

long long gcd(long long a, long long b) {

    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }

    return a;
}

class PhanSo {
public:
    long long tu, mau;
};

int main() {

    PhanSo p, q;

    cin >> p.tu >> p.mau;
    cin >> q.tu >> q.mau;

    long long tu = p.tu * q.mau + q.tu * p.mau;
    long long mau = p.mau * q.mau;

    long long g = gcd(tu, mau);

    tu /= g;
    mau /= g;

    cout << tu << "/" << mau;

    return 0;
}
