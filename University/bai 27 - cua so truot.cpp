#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    int a[105][105];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    int m;
    cin >> m;

    int b[15][15];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cin >> b[i][j];
        }
    }

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {

            cout << a[i][j] * b[i % m][j % m] << " ";

        }

        cout << endl;
    }

    return 0;
}
