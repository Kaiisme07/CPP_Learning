#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
using namespace std;

struct NV {
    string ma, ten, gt, ns, dc, mst, hd;
};

int dem = 0;

string chuanMa(int i) {
    stringstream ss;
    ss << i;
    string s = ss.str();
    while (s.length() < 5) s = "0" + s;
    return s;
}

istream& operator >> (istream &in, NV &a) {
    dem++;
    a.ma = chuanMa(dem);

    in.ignore();
    getline(in, a.ten);
    getline(in, a.gt);
    getline(in, a.ns);
    getline(in, a.dc);
    getline(in, a.mst);
    getline(in, a.hd);

    return in;
}

ostream& operator << (ostream &out, NV a) {
    out << a.ma << " "
        << a.ten << " "
        << a.gt << " "
        << a.ns << " "
        << a.dc << " "
        << a.mst << " "
        << a.hd;
    return out;
}

int main() {
    int n;
    cin >> n;

    NV a[50];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << endl;
    }

    return 0;
}
