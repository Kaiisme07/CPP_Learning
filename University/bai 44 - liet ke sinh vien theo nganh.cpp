#include <iostream>
#include <string>
using namespace std;

struct SV {
    string ma, ten, lop, email;
};

string getNganh(string ma) {
    return ma.substr(3, 4);
}

bool hopLe(SV a, string q) {
    string nganh = getNganh(a.ma);

    if (q == "Ke toan") return nganh == "DCKT";

    if (q == "Cong nghe thong tin") {
        return nganh == "DCCN" && a.lop[0] != 'E';
    }

    if (q == "An toan thong tin") {
        return nganh == "DCAT" && a.lop[0] != 'E';
    }

    if (q == "Vien thong") return nganh == "DCVT";

    if (q == "Dien tu") return nganh == "DCDT";

    return false;
}

int main() {
    SV a[1005];
    int n;
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        getline(cin, a[i].ma);
        getline(cin, a[i].ten);
        getline(cin, a[i].lop);
        getline(cin, a[i].email);
    }

    int q;
    cin >> q;
    cin.ignore();

    while (q--) {
        string req;
        getline(cin, req);

        cout << "DANH SACH SINH VIEN NGANH " << req << ":\n";

        for (int i = 0; i < n; i++) {
            if (hopLe(a[i], req)) {
                cout << a[i].ma << " "
                     << a[i].ten << " "
                     << a[i].lop << " "
                     << a[i].email << endl;
            }
        }
    }

    return 0;
}
