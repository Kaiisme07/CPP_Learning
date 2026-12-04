#include <iostream>
#include <string>
#include <sstream>
using namespace std;

struct GV {
    string ma, ten, bm;
};

string vietTat(string s) {
    stringstream ss(s);
    string word, res = "";

    while (ss >> word) {
        res += toupper(word[0]);
    }
    return res;
}

string toLowerStr(string s) {
    for (int i = 0; i < s.length(); i++) {
        s[i] = tolower(s[i]);
    }
    return s;
}

string taoMa(int i) {
    stringstream ss;
    ss << i;
    string s = ss.str();
    if (s.length() < 2) s = "0" + s;
    return "GV" + s;
}

int main() {
    GV a[1005];
    int n;
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        a[i].ma = taoMa(i + 1);

        getline(cin, a[i].ten);
        getline(cin, a[i].bm);

        a[i].bm = vietTat(a[i].bm);
    }

    int q;
    cin >> q;
    cin.ignore();

    while (q--) {
        string key;
        getline(cin, key);

        string k = toLowerStr(key);

        cout << "DANH SACH GIANG VIEN THEO TU KHOA " << key << ":\n";

        for (int i = 0; i < n; i++) {
            string ten = toLowerStr(a[i].ten);

            if (ten.find(k) != string::npos) {
                cout << a[i].ma << " "
                     << a[i].ten << " "
                     << a[i].bm << endl;
            }
        }
    }

    return 0;
}
