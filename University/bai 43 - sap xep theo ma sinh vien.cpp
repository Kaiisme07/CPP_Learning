#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct SV {
    string ma, ten, lop, email;
};

bool cmp(SV a, SV b) {
    return a.ma < b.ma;
}

int main() {
    SV a[1005];
    int n = 0;

    while (true) {
        if (!getline(cin, a[n].ma)) break;
        if (a[n].ma == "") break;

        getline(cin, a[n].ten);
        getline(cin, a[n].lop);
        getline(cin, a[n].email);

        n++;
    }

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << " "
             << a[i].ten << " "
             << a[i].lop << " "
             << a[i].email << endl;
    }

    return 0;
}
