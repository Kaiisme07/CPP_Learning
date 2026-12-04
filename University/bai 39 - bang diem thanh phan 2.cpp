#include <bits/stdc++.h>
using namespace std;

struct SV{
    string ma, ten, lop;
    double d1, d2, d3;
};

bool cmp(SV a, SV b){
    return a.ten < b.ten;
}

int main(){
    int n;
    cin >> n;
    cin.ignore();
    vector<SV> a(n);

    for(int i=0;i<n;i++){
        getline(cin, a[i].ma);
        getline(cin, a[i].ten);
        getline(cin, a[i].lop);
        cin >> a[i].d1 >> a[i].d2 >> a[i].d3;
        cin.ignore();
    }

    sort(a.begin(), a.end(), cmp);

    for(int i=0;i<n;i++){
        cout << i+1 << " " << a[i].ma << " "
             << a[i].ten << " " << a[i].lop << " ";
        cout << fixed << setprecision(1)
             << a[i].d1 << " "
             << a[i].d2 << " "
             << a[i].d3 << endl;
    }
}
