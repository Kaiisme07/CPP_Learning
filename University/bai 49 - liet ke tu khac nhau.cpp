#include <iostream>
#include <fstream>
#include <sstream>
#include <set>
using namespace std;

string toLowerStr(string s) {
    for (int i = 0; i < s.length(); i++)
        s[i] = tolower(s[i]);
    return s;
}

int main() {
    ifstream fin("VANBAN.in");

    if (!fin) {
        cout << "KHONG MO DUOC FILE";
        return 0;
    }

    set<string> se;
    string line, word;

    while (getline(fin, line)) {
        stringstream ss(line);
        while (ss >> word) {
            se.insert(toLowerStr(word));
        }
    }

    for (set<string>::iterator it = se.begin(); it != se.end(); it++) {
        cout << *it << endl;
    }

    return 0;
}
