#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct DN {
    string ma, ten;
    int sl;
};

bool cmp(DN a, DN b) {
    if (a.sl != b.sl) return a.sl > b.sl;
    return a.ma < b.ma;
}

int main() {
    int n;
    cin >> n;
    cin.ignore();

    DN a[1005];

    for (int i = 0; i < n; i++) {
        getline(cin, a[i].ma);
        getline(cin, a[i].ten);
        cin >> a[i].sl;
        cin.ignore();
    }

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << " "
             << a[i].ten << " "
             << a[i].sl << endl;
    }

    return 0;
}
