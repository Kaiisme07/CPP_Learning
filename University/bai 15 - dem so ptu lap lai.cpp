#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        int dem = 0, cnt = 1;

        for (int i = 1; i < n; i++) {
            if (a[i] == a[i - 1])
                cnt++;
            else {
                if (cnt > 1)
                    dem += cnt;
                cnt = 1;
            }
        }

        if (cnt > 1)
            dem += cnt;

        cout << dem << endl;
    }

    return 0;
}
