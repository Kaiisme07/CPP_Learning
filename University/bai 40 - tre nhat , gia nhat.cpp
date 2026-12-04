#include <iostream>
#include <string>
using namespace std;

string doiNgay(string s) {
    return s.substr(6,4) + s.substr(3,2) + s.substr(0,2);
}

int main() {
    int n;
    cin >> n;

    string ten, ns;

    string treTen, giaTen;
    string treNS = "", giaNS = "";

    for (int i = 0; i < n; i++) {
        cin >> ten >> ns;

        string x = doiNgay(ns);

        if (i == 0) {
            treTen = giaTen = ten;
            treNS = giaNS = x;
        } else {
            if (x > treNS) {
                treNS = x;
                treTen = ten;
            }
            if (x < giaNS) {
                giaNS = x;
                giaTen = ten;
            }
        }
    }

    cout << treTen << endl;
    cout << giaTen << endl;

    return 0;
}
