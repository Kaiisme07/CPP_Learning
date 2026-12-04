#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("DATA.in");

    if (!fin) {
        cout << "KHONG MO DUOC FILE";
        return 0;
    }

    int x;
    int cnt[1000] = {0};

    while (fin >> x) {
        cnt[x]++;
    }

    for (int i = 0; i < 1000; i++) {
        if (cnt[i]) {
            cout << i << " " << cnt[i] << endl;
        }
    }

    return 0;
}
