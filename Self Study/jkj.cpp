#include <iostream>
using namespace std;
	struct vtu{
		string mvt, tvt, dvt;
		long long slt;
	};
	
	void nhap(vtu vt[], int i){ 
			cin.ignore();
			getline(cin, vt[i].mvt);
			getline(cin, vt[i].tvt);
			getline(cin, vt[i].dvt);
			cin >> vt[i].slt;
			}
	
	void in(vtu vt[], int n){
		for (int i=0; i < n; i++){
			cout << vt[i].mvt << " " << vt[i].tvt << " " << vt[i].dvt 
			<< " " << vt[i].slt <<endl << endl; 
			}
		}
		
	
	bool check(vtu vt[], int n, string ma){
		for ( int i = 0; i < n; i++){	
			if (vt[i].mvt == ma)
				return true;
		}
		return false;
	}
	
	void search(vtu vt[], int n){
		string ma; cin>>ma;
		if(check(vt, n, ma)){
			for ( int i =0; i<n; i++){
				if(vt[i].mvt == ma)
				cout << vt[i].mvt << " " << vt[i].tvt << " " << vt[i].dvt 
			<< " " << vt[i].slt <<endl<<endl;
			}
		}
	}
	
	void suatvt(vtu vt[], int n){
		string ma; cin >> ma;
		if(check(vt, n, ma)){
			for(int i =0; i<n; i++){
				if(vt[i].mvt == ma)
					cin.ignore();
					getline(cin, vt[i].tvt);
					
			}
		}
		
	void suadvt(vtu vt[], int n){
		string ma; cin >> ma;
		if(check(vt, n, ma)){
			for(int i =0; i<n; i++){
				if(vt[i].mvt == ma)
					cin.ignore();
					getline(cin, vt[i].tvt);
					
			}
		}
		
	}
	int main(){
		int n; cin >> n;
		vtu vt[n];
		string ma; 
		for (int i=0; i<n; i++){
			nhap(vt, i);}
			in(vt, n);
			search(vt, n);
			suatvt(vt, n);
			in(vt,n);
			suadvt(vt, n);
			in(vt,n);
			
			
		return 0;
	}
