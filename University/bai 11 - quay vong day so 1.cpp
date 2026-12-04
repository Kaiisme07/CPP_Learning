#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n, d;
        cin >> n >> d;

        int a[100000];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (int i = d; i < n; i++) {
            cout << a[i] << " ";
        }

        for (int i = 0; i < d; i++) {
            cout << a[i] << " ";
        }

        cout << endl;
    }

    return 0;
}
