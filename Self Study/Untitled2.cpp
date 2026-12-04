#include <iostream>
#include <iomanip>
#define MAX 100;
using namespace std;
	struct sinhvien{
		string masv, tensv, lop, ns;
		double gpa;
	};
	
	void nhap(sinhvien &a){
		cin >> a.masv;
		cin.ignore(); getline(cin, a.tensv);
		cin >> a.lop >> a.ns >> a.gpa;
	}
	
	void in(sinhvien a){
		cout << a.masv << " " << a.tensv 
	<< " " << a.lop << " " << a.ns << " " << fixed << setprecision(2) << a.gpa;
	}

	void inall(sinhvien a[], int n){
		for ( int i = 0; i < n; i++){
			in(a[i]);
		}
	}
	
	void timsv(sinhvien a[], int n){
		string ma; cin >> ma;
			for ( int i = 0; i < n; i++){
				if ( a[i].masv.find(ma)){
					in(a[i]); return;
				}
			}
			cout << " ko tim thay "<< endl;
	}
	
	void gpamax(sinhvien a[], int n){
		int	max = 0;
		for (int i = 0; i < n - 1; i++){
			if (a[max].gpa < a[i+1].gpa)
				max = i+1;
			}
		for ( int i = 0; i < n; i++){
			if (a[i].gpa == a[max].gpa)
				in(a[i]);
		}	
	}
	
	void gpagiamdan(sinhvien a[], int n){
		vector <sinhvien> v;
		for (int i = 0; i < n; i++){
			if ( a[i].gpa >= 2.5){
				v.push_back(a[i]);
			}
		}

		for (int i = 0; i < n/2; i++){
			sinhvien temp = 0
			temp = v[n-1-i];
			v[n-1-i ] = v[i];
			v[i] = temp;
		}
	in(v[i]);	              
	}
	int main(){
	
		return 0;
	}
