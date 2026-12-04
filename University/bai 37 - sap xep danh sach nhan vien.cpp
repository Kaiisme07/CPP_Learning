#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;

struct NV {
    string ma, ten, gt, ns, dc, mst, hd;
};

string chuanMa(int i) {
    stringstream ss;
    ss << i;
    string s = ss.str();
    while (s.length() < 5) s = "0" + s;
    return s;
}

string chuanNgay(string s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0");
    return s;
}

string doiNgay(string s) {
    s = chuanNgay(s);
    return s.substr(6, 4) + s.substr(0, 2) + s.substr(3, 2);
}

bool cmp(NV a, NV b) {
    return doiNgay(a.ns) < doiNgay(b.ns);
}

int main() {
    int n;
    cin >> n;
    cin.ignore();

    NV a[50];

    for (int i = 0; i < n; i++) {
        a[i].ma = chuanMa(i + 1);

        getline(cin, a[i].ten);
        getline(cin, a[i].gt);
        getline(cin, a[i].ns);
        getline(cin, a[i].dc);
        getline(cin, a[i].mst);
        getline(cin, a[i].hd);

        a[i].ns = chuanNgay(a[i].ns);
        a[i].hd = chuanNgay(a[i].hd);
    }

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << " "
             << a[i].ten << " "
             << a[i].gt << " "
             << a[i].ns << " "
             << a[i].dc << " "
             << a[i].mst << " "
             << a[i].hd << endl;
    }

    return 0;
}
