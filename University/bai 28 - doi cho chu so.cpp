#include <iostream>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {

        string s;
        cin >> s;

        bool ok = false;

        for (int i = s.length() - 2; i >= 0; i--) {

            int pos = -1;

            for (int j = s.length() - 1; j > i; j--) {

                if (s[j] < s[i]) {

                    if (pos == -1 || s[j] >= s[pos])
                        pos = j;
                }
            }

            if (pos != -1) {

                swap(s[i], s[pos]);

                ok = true;
                break;
            }
        }

        if (ok)
            cout << s << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}
