#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {

        string s;
        cin >> s;

        string chu = "";
        int sum = 0;

        for (int i = 0; i < s.length(); i++) {

            if (isdigit(s[i])) {
                sum += s[i] - '0';
            }

            else {
                chu += s[i];
            }
        }

        sort(chu.begin(), chu.end());

        cout << chu << sum << endl;
    }

    return 0;
}
