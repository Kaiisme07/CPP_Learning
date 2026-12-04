#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {

        int n;
        cin >> n;

        bool check[10] = {false};

        for (int i = 0; i < n; i++) {

            long long x;
            cin >> x;

            if (x == 0)
                check[0] = true;

            while (x > 0) {
                check[x % 10] = true;
                x /= 10;
            }
        }

        for (int i = 0; i <= 9; i++) {
            if (check[i])
                cout << i << " ";
        }

        cout << endl;
    }

    return 0;
}
