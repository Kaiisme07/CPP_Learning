#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<long long> a(N);

        for (int i = 0; i < N; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        long long ans = LLONG_MAX;

        for (int i = 1; i < N; i++) {
            ans = min(ans, a[i] - a[i - 1]);
        }

        cout << ans << endl;
    }

    return 0;
}
