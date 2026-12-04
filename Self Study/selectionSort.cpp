#include<iostream>
using namespace std;

	selectionSort(int a[], int n){
		for (int i = 0; i < n-1; i++){
			int i_min = i;
			int v_min = a[i];
				
				int j = i+1;
				for(j; j < n; j++){
					if (v_min > a[j]){
						v_min = a[j];
						i_min = j;
					} 	
				}
				int temp = a[i];
					a[i] 	 = a[i_min];
					a[i_min] = temp;		
		}				
	}


	int main(){
		int n, a[n];
		cin >> n;
			for (int i = 0; i < n; i++){
				cin >> a[i];
			}
		selectionSort(a, n);
		for (int i = 0; i < n; i++){
				cout << a[i] << " ";
			}
		return 0;
	}
