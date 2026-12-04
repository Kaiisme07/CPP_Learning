#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;

struct SinhVien {
    string ma, ten, lop, ns;
    float gpa;
};

string chuanHoaTen(string s) {
    stringstream ss(s);
    string word, res = "";
    
    while (ss >> word) {
        for (int i = 0; i < word.length(); i++) {
            word[i] = tolower(word[i]);
        }
        word[0] = toupper(word[0]);
        res += word + " ";
    }
    
    if (!res.empty()) res.erase(res.length() - 1);
    return res;
}

void chuanHoaNgay(string &s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0");
}

string taoMa(int i) {
    stringstream ss;
    ss << i;
    string s = ss.str();
    while (s.length() < 3) s = "0" + s;
    return "B20DCCN" + s;
}

bool cmp(SinhVien a, SinhVien b) {
    return a.gpa > b.gpa;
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

        a[i].ten = chuanHoaTen(a[i].ten);
        chuanHoaNgay(a[i].ns);
        a[i].ma = taoMa(i + 1);
    }

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << " "
             << a[i].ten << " "
             << a[i].lop << " "
             << a[i].ns << " "
             << fixed << setprecision(2) << a[i].gpa << endl;
    }

    return 0;
}
