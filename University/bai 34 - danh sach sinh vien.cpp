#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
using namespace std;

struct SinhVien {
    string ma, ten, lop, ns;
    float gpa;
};

void chuanHoaNgay(string &s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0");
}

string taoMa(int i) {
    stringstream ss;
    ss << i;
    string res = ss.str();
    while (res.length() < 3) res = "0" + res;
    return "B20DCCN" + res;
}

int main() {
    int n;
    cin >> n;
    cin.ignore();

    SinhVien a[50];

    for (int i = 0; i < n; i++) {
        getline(cin, a[i].ten);
        getline(cin, a[i].lop);
        getline(cin, a[i].ns);
        cin >> a[i].gpa;
        cin.ignore();

        chuanHoaNgay(a[i].ns);
        a[i].ma = taoMa(i + 1);
    }

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << " "
             << a[i].ten << " "
             << a[i].lop << " "
             << a[i].ns << " "
             << fixed << setprecision(2) << a[i].gpa << endl;
    }

    return 0;
}
