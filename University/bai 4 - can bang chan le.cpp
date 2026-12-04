#include <bits/stdc++.h>
using namespace std;

bool check(int n, int len) {
    int chan = 0, le = 0;

    while (n > 0) {
        int d = n % 10;
        if (d % 2 == 0) chan++;
        else le++;
        n /= 10;
    }

    return (chan == le);
}

int main() {
    int N;
    cin >> N;

    int start = pow(10, N - 1);
    int end = pow(10, N);

    int cnt = 0;

    for (int i = start; i < end; i++) {
        if (check(i, N)) {
            cout << i;
            cnt++;

            if (cnt % 10 == 0)
                cout << endl;
            else
                cout << " ";
        }
    }

    return 0;
}
