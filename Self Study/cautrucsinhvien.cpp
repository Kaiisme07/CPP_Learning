#include <iostream>
#include <iomanip>
using namespace std;
	struct SinhVien{
		string masv, hoten, lop, ngaysinh;
		float GPA;		
	};
	
	
	void nhap(SinhVien &a){
		getline(cin , a.hoten);
		getline(cin, a.lop);
		getline(cin, a.ngaysinh);
		a.masv = "B20DCCN001";
					if( a.ngaysinh[1] == '/'){
						a.ngaysinh = "0" + a.ngaysinh;
					}
					if(a.ngaysinh[4] == '/'){
						a.ngaysinh.insert(3,"0");
					}
		cin >> a.GPA;
	}
	
	void in(SinhVien a){
		cout << a.masv <<" " << a.hoten << " " << a.lop << " " << a.ngaysinh << " "
	<< fixed << setprecision(2) << a.GPA;
	}
	
	int main(){
		struct SinhVien a;
		nhap(a);
		in(a);	
		return 0;
	}
