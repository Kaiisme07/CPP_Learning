#include <iostream>
#include <iomanip>
#include <vector>
#include <algorithm>
#include <sstream>
using namespace std;
	struct sv{
		string masv, tsv, lop, ns;
		double gpa;
	};
	
	void nhap(sv &a){
		cout << "Nhap masv: ";
		cin >> a.masv;
		cout << "Nhap ten sinh vien: ";
		cin.ignore();
		getline (cin, a.tsv);
		cout << "Nhap lop: ";
		cin >> a.lop;
		cout << "Nhap ngay sinh: ";
		cin >> a.ns;
		cout << "Nhap gpa: ";
		cin >> a.gpa;
	}
	
	void showall(sv a[], int n){
		for (int i = 0; i < n; i++){
			cout << a[i].masv << " " << a[i].tsv <<" "<< a[i].lop <<" "
		<< a[i].ns << " " << fixed << setprecision(2) << a[i].gpa << endl;
		}
	}
	
	void in(sv a){
		cout << a.masv << " " << a.tsv <<" "<< a.lop <<" "
		<< a.ns << " " << fixed << setprecision(2) << a.gpa << endl;
	}
	
	void tkmasv(sv a[], int n){
		cout <<"Nhap masv ban muon tim: ";
		string ma; cin >> ma;
		for ( int i =0; i < n; i ++){
			if(a[i].masv.find(ma) != string::npos){
				in(a[i]) ;
				return;}
		}
		cout << "ko tim thay ma! \n";
	}
	
	void lkgpamax(sv a[], int n){
		double max = 0;
		for (int i = 0; i<n; i++){
			if(max < a[i].gpa)
			   max = a[i].gpa;
		}
		for (int i = 0; i<n; i++){
			if(a[i].gpa == max){
				in(a[i]);
			}
	}
}
	bool cmp(sv a, sv b){
		return a.gpa < b.gpa;
	}
	void  lkgpa2(sv a[], int n){
		double min = 2.5;
		vector <sv> v;
		for (int i = 0; i<n; i++){
			if(min <= a[i].gpa)
			v.push_back(a[i]);
		}
			sort(v.begin(), v.end(), cmp);
			for (int i = v.size()-1 ; i >= 0; i--){
				in(v[i]);
			}
}

	bool cmpname(sv a, sv b){
		vector <string> va, vb;
		string temp;
		stringstream sa(a.tsv);
		while (sa >> temp){
			va.push_back(temp);
		} 
		stringstream sb(b.tsv);
		while (sb >> temp){
			vb.push_back(temp);
		}
		
		string na = va.back();
		string nb = vb.back();
	
			for ( int j = 0; j < va.size() - 1; j++){
				na += va[j];
			}
			for ( int j = 0; j < vb.size() - 1; j++){
				nb += vb[j];
			}
			return na < nb;
	}
		void sxtt(sv a[], int n){
		 sort(a, a + n, cmpname);
		 for ( int i = 0; i < n; i++){
		 	in(a[i]);
		 }
}
		
		bool cmplop(sv a, sv b){
			if (a.lop != b.lop){
			return a.lop < b.lop;
		}
			return cmpname(a,b);}
			
		void sxtlt(sv a[], int n){
			sort(a, a+n, cmplop);
			for ( int i = 0 ; i < n; i ++){
				in(a[i]);
			}
		}
		
		bool cmpgpa(sv a, sv b){
			if(a.lop != b.lop){
				return a.lop < b.lop;
			}
			return a.gpa < b.gpa;
		}
		void sxtlgpa(sv a[], int n){
			sort (a, a+n, cmpgpa);
			for ( int i = 0; i < n; i++)
				in(a[i]);
		}
		
		
	int main(){
		sv a[100];
		int n = 0;
		int chon;
		do{
			cout << " -------------menu------------\n";
			cout << " 1. nhap thong tin sinh vien \n";
			cout << " 2. in toan bo danh sach nhan vien\n";
			cout << " 3. tim kiem sinh vien theo masv \n ";
			cout <<"4. liet ke cac sv co gpa cao nhat \n";	
			cout << " 5. liet ke cac sv co gpa >= 2.5 theo thu tu diem giam dan \n";
			cout << " 6. sap xep cac sinh vien theo ten \n";
			cout << " 7. sap xep cac sinh vien theo lop va cung lop se sap xep theo ten \n";
			cout << " 8. sap xep cac sinh vien theo lop va cung lop se sap xep theo gpa \n";
			cout << " ------------------------------\n";		
			cout << "Lua chon cua ban: \n";
			cin >> chon;
			switch(chon){
				case 0:
					cout << " Thoat !" << endl;
					break;
				case 1: 
					cout <<"Nhap thong tin sinh vien\n";
					nhap(a[n]);
					n++;
					break;
				case 2:
				cout << "toan bo danh sach nhan vien \n";
					showall(a,n);
					break;
				case 3:
					cout << "tim kiem sinh vien theo masv \n ";
					tkmasv(a, n);
					break;
				case 4:
					cout << "cac sv co gpa cao nhat \n";
					lkgpamax(a, n);
					break;
				case 5:
					cout << "cac sv co gpa >= 2.5 theo thu tu diem giam dan \n";
					lkgpa2(a, n);
					break;
				case 6:
					cout <<"sap xep sinh vien theo ten \n";
					sxtt(a, n);
					break;
				case 7:
					cout << "sap xep cac sinh vien theo lop va cung lop se sap xep theo ten \n";
					sxtlt(a, n);
					break;
				case 8:
					cout << "sap xep cac sinh vien theo lop va cung lop se sap xep theo gpa \n";
					sxtlgpa(a, n);
					break;
				
					default :
					cout <<"May chon sai roi!";
					break;			
			}
			
		}	while(chon != 0);
			return 0;
	}
