#include <bits/stdc++.h>
using namespace std;

bool prime(int n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }

    return true;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long N;
        cin >> N;

        for (long long i = 2; i * i <= N; i++) {
            if (prime(i) && i * i <= N) {
                cout << i * i << " ";
            }
        }

        cout << endl;
    }

    return 0;
}
