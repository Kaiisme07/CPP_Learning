#include <iostream>
using namespace std;

struct sinhvien{
	string masv, hoten;
	float tuoi, dtb;
};

void nhap(sinhvien *p){
	cin >> p->masv;
	cin.ignore(); getline(cin, p->hoten);
	cin >> p->tuoi >> p->dtb;
}
void in(sinhvien *p){
	cout << p->masv <<" ";
	cout << p->hoten<<" ";
	cout << p->tuoi <<" " <<p->dtb<< endl;
}

using namespace std;
	int main(){
		sinhvien *p = new sinhvien;
		nhap(p);
		in(p);
	
	return 0;}
