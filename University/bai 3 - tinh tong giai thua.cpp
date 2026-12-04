#include <iostream>
using namespace std;

int main(){
		int n;
		long long t=1,s=0;
		cin >> n; 
	for (int i = 1; i<=n ;i++){
			 	t *= i;// 1*1=1 , 1*2=2, 2*3=6, 1*2*3*4
			 	s += t; 
		
}
	cout<<s<<endl;
	return 0;
}
