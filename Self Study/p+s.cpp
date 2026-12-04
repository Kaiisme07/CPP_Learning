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


	int main(){
		sinhvien *ds[5];
		for (int i = 0; i<5;i++){
			ds[i] = new sinhvien;
		}
		for(int i = 0; i < 5; i++){
			nhap(ds[i]);
		}
		for(int i = 0; i < 5; i++){
			in(ds[i]);
		}
		for(int i = 0; i < 5; i++){
			delete ds[i];
		}
		
	return 0;}
