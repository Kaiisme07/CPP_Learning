#include <iostream>
using namespace std;

int main() {
    int m, s;
    cin >> m >> s;

    if ((s == 0 && m > 1) || s > 9 * m) {
        cout << "-1 -1";
        return 0;
    }

    
    int sum = s;
    string lon = "";

    for (int i = 0; i < m; i++) {
        int x = min(9, sum);
        lon += char(x + '0');
        sum -= x;
    }

 
    sum = s;
    string nho(m, '0');

    for (int i = m - 1; i >= 0; i--) {
        int x = max(0, sum - 9 * i);

        if (x == 0 && i == m - 1 && sum > 0)
            x = 1;

        nho[m - i - 1] = char(x + '0');
        sum -= x;
    }

    cout << nho << " " << lon;

    return 0;
}
