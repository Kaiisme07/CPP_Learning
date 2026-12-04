#include <iostream>
#include <set>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        int a[1005], b[1005];

        set<int> hop, giao;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            hop.insert(a[i]);
        }

        for (int i = 0; i < m; i++) {
            cin >> b[i];
            hop.insert(b[i]);
        }

        for (set<int>::iterator it = hop.begin(); it != hop.end(); it++)
            cout << *it << " ";

        cout << endl;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i] == b[j] && a[i] != 7)
                    giao.insert(a[i]);
            }
        }

        for (set<int>::iterator it = giao.begin(); it != giao.end(); it++)
            cout << *it << " ";

        cout << endl;
    }

    return 0;
}
