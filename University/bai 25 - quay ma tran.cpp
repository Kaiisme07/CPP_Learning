#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        int a[105][105];

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                cin >> a[i][j];

        int top = 0, bottom = n - 1;
        int left = 0, right = m - 1;

        while (top < bottom && left < right) {

            int prev = a[top + 1][left];

            for (int i = left; i <= right; i++) {
                int cur = a[top][i];
                a[top][i] = prev;
                prev = cur;
            }
            top++;

            for (int i = top; i <= bottom; i++) {
                int cur = a[i][right];
                a[i][right] = prev;
                prev = cur;
            }
            right--;

            for (int i = right; i >= left; i--) {
                int cur = a[bottom][i];
                a[bottom][i] = prev;
                prev = cur;
            }
            bottom--;

            for (int i = bottom; i >= top; i--) {
                int cur = a[i][left];
                a[i][left] = prev;
                prev = cur;
            }
            left++;
        }

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                cout << a[i][j] << " ";

        cout << endl;
    }

    return 0;
}
