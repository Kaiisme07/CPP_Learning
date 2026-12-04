#include <iostream>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {

        int n;
        cin >> n;

        int a[1005];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int l = 0, r = n - 1;
        int ans = 0;

        while (l < r) {

            if (a[l] == a[r]) {
                l++;
                r--;
            }

            else if (a[l] < a[r]) {
                a[l + 1] += a[l];
                l++;
                ans++;
            }

            else {
                a[r - 1] += a[r];
                r--;
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
