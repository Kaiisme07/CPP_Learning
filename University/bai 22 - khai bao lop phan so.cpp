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

    void rutgon() {
        long long g = gcd(tu, mau);

        tu /= g;
        mau /= g;
    }
};

int main() {

    PhanSo p;

    cin >> p.tu >> p.mau;

    p.rutgon();

    cout << p.tu << "/" << p.mau;

    return 0;
}
