#include <iostream>
#define MAX 100
using namespace std;
	struct nhanvien{
		string manv, hoten;
	};
	
bool checktrung(nhanvien nv[], int n, string ma );
	
	
	void sapxepmanv(nhanvien nv[], int n){
		for(int i = 0; i < n - 1; i++){
			for ( int j = 0; j < n - i - 1; j++){			
				if(nv[i].manv > nv[i+1].manv){
				swap(nv[i].manv, nv[i+1].manv);
				swap(nv[i].hoten, nv[i+1].hoten);}
				}
			}
		}                           
	
	void nhap(nhanvien nv[], int i, int n){
		string ma;
		cout << "Nhap manv: "; 
		getline(cin, ma);
		if(checktrung(nv, n, ma)){
			cout << "Ma nv bi trung!" << endl;
			return;
		}
		else 
		nv[i].manv = ma;
		cout << " Nhap hoten: ";
		getline(cin, nv[i].hoten);}
		
	
		
	void in(nhanvien nv[], int i){
		cout << nv[i].manv << " " << nv[i].hoten << endl;}
		
	
	void search(nhanvien nv[], int n){
		cout << "Nhap manv muon tim: ";
		string ma; cin >> ma;
		for (int i = 0; i < n; i++){
			if ( nv[i].manv == ma){
				in(nv, i);
				return;}
		}	
				cout <<" khong co nhan vien nay!"<< endl;}
	
	
	void suahoten(nhanvien nv[], int n){
		cout << "Nhap manv muon sua: ";
		string ma; cin >> ma;
		for (int i =0; i < n; i++){
			if( nv[i].manv == ma){
				cout << "Nhap ten muon doi thanh: ";
				cin.ignore();
				getline(cin, nv[i].hoten);
				return;
			}
		}
				cout <<" khong co nhan vien nay!"<< endl;}
				
	
	void xoanhanvien(nhanvien nv[], int &n){
		cout << "Nhap manv muon xoa: ";
		string ma; cin >> ma;
		for (int i = 0; i < n; i++){
			if( nv[i].manv == ma){
				for ( int j = i; j < n-1; j++){
					nv[j].manv = nv[j+1].manv;
					nv[j].hoten = nv[j+1].hoten;}
					n--;
					return;}			
		}
		cout <<" khong co nhan vien nay!"<< endl;}
		
	
	bool checktrung(nhanvien nv[], int n, string ma ){
		for (int i = 0;  i < n ; i++){
			if ( nv[i].manv == ma)
				return 1;
		}
		return 0;}
		
	void chennhanvien(nhanvien nv[], int &n){
		n++;
		nv[n-1].manv = 10000;
		cout <<"Nhap manv ban muon them: ";
		string ma; cin >> ma;
		for (int i = 0 ; i < n; i++){
			if(ma > nv[i].manv){
				for ( int j = n-1; j > i ; j--){
					nv[j].manv = nv[j-1].manv;
					nv[j].hoten = nv[j-1].hoten;
				}
				nv[i+1].manv = ma;
				cout <<"Nhap ten nhan vien muon them: ";
				cin.ignore();
				getline(cin, nv[i+1].hoten);}
	}
		
}
	
												
	int main(){
		cout <<"nhap so nhan vien: ";
		int n; cin >> n;
		nhanvien nv[MAX];
		int chon;
		do{
			cout << "1. nhap danh sach" << endl;
			cout << "2. in danh sach" 	<< endl;
			cout << "3. tim manv" 		<< endl;
			cout << "4. sua ho ten" 	<< endl;
			cout << "5. xoa nhan vien"  << endl;
			cout << "6. kiem tra trung" << endl;
			cout << "7. chen nhan vien" << endl;
			cout << "ban chon cai nao: ";
			cin >> chon;
			switch(chon){
				case 0: cout << "Thoat !" << endl; break;
				case 1:
					cin.ignore();
					for( int i = 0; i < n; i++){
					nhap(nv, i, n);
					}
					sapxepmanv(nv, n);
					cout << endl;   
					break;
					
				case 2:
					for( int i = 0; i < n; i++){
					in(nv, i);}
					cout << endl;
					break;
					
				case 3:
					search(nv, n);
					cout << endl;
					break;
				case 4:
					suahoten(nv, n);
					cout << endl;
					break;
				case 5:
					xoanhanvien(nv, n);
					cout << endl;
					break;
				case 6:	{
					cout <<"Nhap ma muon check: ";
					string ma; cin >> ma;
					if(checktrung(nv, n, ma))
						cout << "Ma nv bi trung!" << endl;
					else 
						cout << "Ma nv ko bi trung!" << endl;
					cout << endl;
					break;}
				case 7:
					cin.ignore();
					chennhanvien(nv, n);
					cout << endl;
					break;
				default:
					cout << "Lua chon k hop le!" << endl<< endl;
					break;
			}	
		}while(chon != 0);	
		
	}
