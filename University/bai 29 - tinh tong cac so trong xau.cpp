#include <iostream>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {

        string s;
        cin >> s;

        int sum = 0;
        int num = 0;

        for (int i = 0; i < s.length(); i++) {

            if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }

            else {
                sum += num;
                num = 0;
            }
        }

        sum += num;

        cout << sum << endl;
    }

    return 0;
}
