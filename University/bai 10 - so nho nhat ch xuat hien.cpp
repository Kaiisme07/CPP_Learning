#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        bool check[1000007] = {};

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x > 0)
                check[x] = true;
        }

        int ans = 1;

        while (check[ans])
            ans++;

        cout << ans << endl;
    }

    return 0;
}
