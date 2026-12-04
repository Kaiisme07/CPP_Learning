#include <iostream>
#define prefix pre;  
using namespace std;

    int main(){
      int n,q; cin >> n >> q;
      char a[n+1][n+1];
      	for ( int i = 1; i <= n; i++){
      		for ( int j = 1; j <= n; j++){
				  cin >> a[i][j];
			  }
		}
			
		  
		long long pre[n+1][n+1] = {0};
		for ( int i = 1; i <= n; i++){
      		for ( int j = 1; j <= n; j++){
      				if ( a[i][j] == '*')
      				a[i][j] = 1;
      			else if ( a[i][j] == '.')
      				a[i][j] = 0;
      			pre[i][j] = pre[i-1][j] + pre[i][j-1] 
				  - pre[i-1][j-1] + a[i][j];
			  }
		}
			  
		while (q--){
			int y1, x1, y2, x2;
			cin >> x1 >> y1 >> x2 >> y2;
				cout << pre[x2][y2] - pre[x1-1][y2] - pre[x2][y1-1] + pre[x1-1][y1-1] << endl;  
		}
		
        return 0;
    }

