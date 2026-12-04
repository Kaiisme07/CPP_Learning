#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {

        string s;
        cin >> s;

        int dem = 0;

        for (int i = 0; i < s.length(); i++) {

            for (int j = i; j < s.length(); j++) {

                if (s[i] == s[j])
                    dem++;

            }
        }

        cout << dem << endl;
    }

    return 0;
}
