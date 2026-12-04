#include <iostream>
using namespace std;

struct NhanVien {
    string ten, gt, ns, dc, mst, nkhd;
};

int main() {

    NhanVien a;

    getline(cin, a.ten);
    getline(cin, a.gt);
    getline(cin, a.ns);
    getline(cin, a.dc);
    getline(cin, a.mst);
    getline(cin, a.nkhd);

    cout << "00001 "
         << a.ten << " "
         << a.gt << " "
         << a.ns << " "
         << a.dc << " "
         << a.mst << " "
         << a.nkhd;

    return 0;
}
