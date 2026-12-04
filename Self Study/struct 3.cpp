#include <bits/stdc++.h>
using namespace std;
		struct sv{
			string masv, ho, ten;
			double diem;	
		};
		
		void nhap(sv &a){
			cout << "Nhap ma sinh vien: "; cin >> a.masv;
			cout << "Nhap ho sinh vien: "; cin .ignore(); getline(cin, a.ho);
			cout <<"Nhap ten sinh vien: "; getline(cin, a.ten);
			cout << "Nhap diem sinh vien: "; cin >> a.diem;
		}
		
		void in(sv a){
			cout << a.masv << " " << a.ho << " " << a.ten << " " << a.diem << endl;
		}
		
		void inall(sv a[], int n){
			for (int i = 0; i < n; i ++){
				in(a[i]);
			}
		}
		
		void tim(sv a[], int n){
			string ma;
			cout <<"Nhap ma muon tim: ";
			cin >> ma;
			for ( int i = 0; i < n; i++){
				if (ma == a[i].masv){
					in(a[i]);
					return;
				}
			}
			cout << " Khong tim thay ma! \n" << endl;
		}
		
		void sua(sv a[], int n){
			string ma;
			cout <<"Nhap ma sinh vien muon sua: ";
			cin >> ma;
			int c;
			for (int i = 0; i < n; i ++){
				if (ma == a[i].masv){
					do{
						cout << " Ban muon lam gi?" << endl;
						cout << "1. Doi ma sinh vien "<< endl;
						cout << "2. Doi ho sinh vien "<< endl;
						cout << "3. Doi ten sinh vien "<< endl;
						cout << "4. Doi diem sinh vien "<< endl;
						cout << "	Nhan phim 0 de thoat!	" << endl;
						cout << "Lua chon cua ban: "; cin >> c;
							switch(c){
								case 1: 
									cin >> a[i].masv;
									break;
								case 2:
									cin >> a[i].ho;
									break;
								case 3:
									cin.ignore();
									getline(cin, a[i].ten);
									break;
								case 4:
									cin >> a[i].diem;
									break;	 
								case 0:
									cout <<" THoat ! " << endl;
									break;
								default: cout << "Lua chon k hop le! " << endl;
							}				
					} while (c!=0); return;
				}
			}
			cout << "Ko tim thay sinh vien nay! " << endl;
		}
		
			void xoa(sv a[], int &n){
			string ma;
			cout <<"Nhap ma sinh vien muon xoa: ";
			cin >> ma;
				for (int i = 0; i < n; i++){
					if (ma == a[i].masv){
						if(i == n-1){
							n--;}
						else{
							for (int j = i; j < n-1; j++){
							a[j].masv = a[j+1].masv;
							a[j].ho = a[j+1].ho;
							a[j].ten = a[j+1].ten;
							a[j].diem = a[j+1].diem;
							}
							n--;
						} return;
					} 
				}
				cout << " Ko co sinh vien nay! " << endl;
			}
		
		bool cmp(sv a, sv b){
			string x = a.ho + a.ten;
			string y = b.ho + b.ten;
			if (a.diem == b.diem){
				return x < y;
			}
			return a.diem > b.diem;
		}
		void thongke(sv a[], int n){
			float moc = 8;
			vector <sv> v;
			for(int i = 0; i < n; i++){
				if (a[i].diem >= 8)
				v.push_back(a[i]);
			}
			sort(v.begin(), v.end(), cmp);
			for(int i = 0; i < n; i++){
				a[i] = v[i];
			}
			inall(a, n);
		}
		
	int main(){
		int n = 0;
		sv a[100];
		int lc; 
			do {
				cout << "-----------Menu-----------" << endl;
				cout << "1. Nhap sinh vien" << endl;
				cout << "2. Xuat sinh vien" << endl;
				cout << "3. Tim sinh vien" << endl;
				cout << "4. Sua sinh vien" << endl;
				cout << "5. Xoa sinh vien" << endl;
				cout << "6. Thong ke sinh vien co diem >= 8 " << endl;
				cout << "0. Thoat! " << endl;
				cout << "--------------------------" << endl;
				cout << " Nhap lua chon cua ban: "; cin >> lc; cout << endl;
				switch(lc){
					case 1:
						nhap(a[n]);
						n++;
						break;
				
					case 2:
						inall(a, n);
						break;
						
					case 3:
						tim(a, n);
						break;
						
					case 4:
						sua(a, n);
						break;
					
					case 5:
						xoa(a,n);
						break;
						
					case 6:
						thongke(a, n);
						break;
						
					case 0:
						cout << "Thoat! " << endl;
						break;
						
					default: cout << "Lua chon k hop le! \n" ;
			}
			} while (lc != 0);
		
		return 0;
	}
