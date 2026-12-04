#include <iostream>
using namespace std;

int main(){
		int t;
		char c;
	cin >> t;
		
			for ( int i =0; i<t ; i++){
				cin >> c;
				if ( 'A' <= c && c <= 'Z'){
					c += 32;
						cout << c << endl;}
						
				else {
						c -= 32;
						cout << c << endl;}
}

	return 0;
}
