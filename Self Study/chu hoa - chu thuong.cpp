#include <iostream>
using namespace std;
	int main(){
		int t;
			cin >> t;
				for (int i = 0; i < t; i++){
					char c;
					 cin >> c;
					if (c >= 'a' && c <= 'z'){
						c -= 32;
							cout << c << endl;}
							
					else if (c >= 'A' && c <= 'Z'){
						c += 32;		
					cout << c << endl;} 
				}	
		return 0;
	}
