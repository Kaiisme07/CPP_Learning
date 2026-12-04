#include <iostream>
using namespace std;
	struct nguoi{
		string ten, ns;
	};
	
	void nhap(nguoi a[], int N){
		for ( int i = 0; i< N; i++){
		getline(cin, a[i].ten);
		 getline (cin, a[i].ns); 
	}
}
	
	int main(){
		int N, i = 0; cin >>N;
		nguoi a[N];
		int m[N];
		
		nhap(a, N);
		while(i < N){
			string s = a[i].ns.substr(a[i].ns.size()-4, a[i].ns.size()-1);
			int so = stoi(s);
				m[i] = so;
				i++;
		}
	int max;
	int min;
		for ( int i = 0; i < N - 1; i++){
			if (m[i] < m[i+1])
			min = i+1;
		}
		cout << a[min].ten << endl;
		  
		for ( int i = 0; i < N - 1; i++){
			if (m[i] < m[i+1])
				int max = i+1;
		}cout << a[max].ten <<endl; 
		

 return 0;}
