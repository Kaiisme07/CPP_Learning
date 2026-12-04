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

void readFile(string name, set<string> &se) {
    ifstream fin(name.c_str());

    string line, word;
    while (getline(fin, line)) {
        stringstream ss(line);
        while (ss >> word) {
            se.insert(toLowerStr(word));
        }
    }

    fin.close();
}

int main() {
    set<string> s1, s2, hop, giao;

    readFile("DATA1.in", s1);
    readFile("DATA2.in", s2);

    for (set<string>::iterator it = s1.begin(); it != s1.end(); it++)
        hop.insert(*it);

    for (set<string>::iterator it = s2.begin(); it != s2.end(); it++)
        hop.insert(*it);

    for (set<string>::iterator it = s1.begin(); it != s1.end(); it++) {
        if (s2.count(*it)) giao.insert(*it);
    }

    for (set<string>::iterator it = hop.begin(); it != hop.end(); it++)
        cout << *it << " ";
    cout << endl;

    for (set<string>::iterator it = giao.begin(); it != giao.end(); it++)
        cout << *it << " ";
    cout << endl;

    return 0;
}
