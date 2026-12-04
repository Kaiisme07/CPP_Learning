#include <iostream>	
#include <math.h>
using namespace std;

int main (){
		int a,b;
			cin >> a >> b;
			
			for (a; a<=b; a++) {
				
			bool nt = true; // danh dau so ngto
			
		if (a < 2)
			nt = false;
			
				for ( int i = 2; i <= sqrt(a) ;i++ ){
					if(a % i == 0 ){
					
						nt = false;
							break;}
						}
						
						
		if (nt)  
			cout << a << ' '; }
	
	return 0;
}
