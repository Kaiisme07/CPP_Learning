#include <iostream>
using namespace std;

	int main(){
		int x = 10;
		int *p = &x;
			cout << "gia tri cua x: " << x << endl;
			cout << "Dia chi cua x: " << p << endl;
			cout << " Gia tri cua *p: " << *p << endl;
			cout <<"Hay nhap gia tri muon thay doi x thong qua p: "; cin >> *p;
			cout << "Gia tri sau khi thay doi: " << x << endl;
		
		cout << "Da cap phat 1 int bang new" << endl; int *pt = new int;
		cout << "Da giai phong" << endl; delete pt;
		
		cout <<"Tao mang dong n phan tu bang new: " << endl;
		cout << "Nhap so phan tu cua mang: "; int n; cin >> n;
		int *ptr = new int[n];
			for (int i = 0; i < n; i++){
				cin >> *(ptr + i);
			}
			for (int i = 0; i < n; i++){
				cout << ptr[i] << " ";
			} cout << endl;
			int max = ptr[0];
			for (int i = 1; i <= n-1; i++){
				if(max < ptr[i])
				max = ptr[i];
			}
			cout << "Max la: " << max << endl;
			
			delete []ptr;
		
		return 0;
	}
