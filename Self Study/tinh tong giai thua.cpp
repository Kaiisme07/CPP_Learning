#include <iostream>
using namespace std;
	int main() {
		
		int sum = 0; 
		 int n, S=1; 
			cin >> n ;
			 
		for ( int i = 1; i <= n; i++) {
			S *= i; 
      			sum += S;						}	
      			
      			cout << sum << endl;
		
		return 0;
	}
