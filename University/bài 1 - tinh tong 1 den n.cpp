#include <iostream>
using namespace std;
int main(){
		int t, n;
		long long s;
			cin >> t;
			if (t > 10)
			cout << "input again !";
			 return 0;
			 
				for (int i = 0;  i < t ;i++ ){
					cin >> n;
					s = n*(n+1)/2;
					cout << s << endl; }
		
	return 0;
}

