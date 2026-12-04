#include <iostream>
using namespace std;
	
	struct vattu{
		string mavt;
		string tenvt;
		string dvt;
		long long soluongton;
		
		bool operator== (const string ma){
				return mavt == ma;}
				
	
	};
	
	
	void nhap(vattu vt[], int i){
		cout << "Nhap mavt: ";
		cin >> vt[i].mavt;
		cout << "Nhap tenvt: ";
		cin.ignore();
		getline (cin, vt[i].tenvt);
		cout << "Nhap dvt: ";
		cin >> vt[i].dvt;
		cout << "Nhap so luong ton: ";
		cin >> vt[i].soluongton; 
	}
	void xuat(vattu vt[], int i){
		cout << vt[i].mavt <<" " << vt[i].tenvt << " " << vt[i].dvt << " " << vt[i].soluongton << endl;
	}
	
	void search(vattu vt[], int n, string ma){
		for (int i = 0; i < n; i++){
		if (vt[i] == ma){
			xuat(vt, i);
				return;}
		}
			cout << " Ma ko ton tai! "<< endl;
	}
	
	void sua(vattu vt[], int n, string ma){
		int b;
		bool timthay = 0;
		int vitri = -1;
		do{
			cout <<" 1. Sua ten vt" << endl << " 2. Sua dvt" <<endl << " 3. Thoat!" << endl << " Ban muon chon cai nao: ";
			cin >> b;
		switch(b){
		case 1:
			for(int i = 0; i<n; i++){
				if(vt[i].mavt == ma){
					timthay = 1;
					vitri = i;}}
				if(timthay){
					cout <<"Nhap tenvt muon sua: ";
					cin.ignore();
					getline(cin, vt[vitri].tenvt);}
				else
		 			cout<<"Ma k ton tai! "<<endl;
						break;
		case 2:
			for(int i = 0; i<n; i++){
				if(vt[i].mavt == ma){
					timthay = 1;
					vitri = i;}}	
			if(timthay){
			cout <<"Nhap dvt muon sua: ";
			cin >> vt[vitri].dvt;} 
			else cout<<"Ma k ton tai! " <<endl ;
			break;
		case 3: 
			cout<< "Thoat!" << endl;
			break;
		default:
			cout << " Lua chon k hop le!" << endl;
		}
} while(b!=3);
	}
	
	void themvt(vattu vt[], int &n){
		cout << " Nhap ma vat tu ban muon them: ";
		string ma;
		cin >> ma;
		for ( int i = 0; i < n; i++){
			if ( vt[i].mavt == ma){
				cout << " Ma da ton tai! " << endl; 
				return;}
		}
				n++;
				vt[n-1].mavt = ma;
				cout << "Nhap tenvt: ";
		cin.ignore();
		getline (cin, vt[n-1].tenvt);
		cout << "Nhap dvt: ";
		cin >> vt[n-1].dvt;
		cout << "Nhap so luong ton: ";
		cin >> vt[n-1].soluongton; 
	}
				
	void xoavt(vattu vt[], int &n){
		cout << " Nhap ma vat tu ban muon xoa: ";
		string ma;
		cin >> ma;
		for(int i =0; i < n; i++){
			if(vt[i].mavt == ma){
				for(int j = i; j < n - 1; j++){
					vt[j] = vt[j+1];}
					n--;
					cout <<"Ban da xoa thanh cong! "<<endl;
						return;} 
			 
		}
		cout <<"Ma k ton tai!" << endl;
	}
	
	void maxsoluongton(vattu vt[], int n){
		int max = 0;
		for ( int i = 0; i < n - 1; i++){
			if (vt[max].soluongton < vt[i+1].soluongton){
				max = i+1;}}
			xuat(vt, max);}
			
			
	void demsodvt(vattu vt[], int n){
		cout <<"Nhap so dvt ban muon dem: ";
		string dvt;
		cin >> dvt;
		int cnt = 0;
			for ( int i = 0; i < n; i++){
				if (vt[i].dvt == dvt){
					cnt ++;
				}
			}
			cout << cnt;
	}


	int main(){
		const int max = 100;
		vattu vt[max]; 
		int n;
		cin >> n;
		string ma;
		int chon;
		do{
				cout << " --------- Quan ly vat tu ----------------" << endl;
				cout << " ------ chon 0: Thoat! -------------------"<< endl;
				cout << " ------ chon 1: nhap vat tu --------------"<< endl;
				cout << " ------ chon 2: xuat vat tu --------------"<< endl;
				cout << " ------ chon 3: tim vat tu ---------------"<< endl;
				cout << " ------ chon 4: sua ten vat tu/dvt -------"<< endl;
				cout << " ------ chon 5: tim vat tu co so luong ton kho lon nhat  -------"<< endl;
				cout << " ------ chon 6: them vat tu -------"<< endl;
				cout << " ------ chon 7: xoa vat tu -------"<< endl;
				cout << " ------ chon 8: dem so dvt -------"<< endl;
				cout << " Nhap so muon chon: ";
				cin >> chon;
		switch (chon){
		case 0:
			cout <<" Thoat! " << endl;
			break;
			
		case 1:
		for ( int i = 0 ; i < n; i++){
			nhap(vt, i);
		}	break;
		
		case 2:
		for ( int i = 0 ; i < n; i++){
			xuat(vt, i);
		} break;
		
		case 3: 
		cout << " Hay nhap ma can tim: ";
		cin >> ma;
		search(vt, n ,ma);
			break;
		
		case 4:
			cout <<" Hay nhap vat tu ma ban muon sua" << endl << "Nhap ma vat tu muon sua: ";
			cin >> ma;
				sua(vt, n, ma);
					break;
		case 5:
			maxsoluongton(vt, n);
				break;
		case 6:
				themvt(vt, n);
				break;
				
		case 7:
				xoavt(vt, n);
				break;
		case 8:
				demsodvt(vt, n);
				break;
			
		default:
			 cout << " Lua chon khong hop le! " << endl;
		}
		
		} while(chon != 0);
		return 0;
	}
