
	
	void merge(int a[], int l, int mid, int r){
		int i = l;
		int j = mid + 1;
		int k = 0;
		int temp[r+1];
		
		
		while(i <= mid && j <= r){
			if(a[i] < a[j]){
				temp[k] = a[i];
				i++; 
			}
			else{
				temp[k] = a[j];
				j++;
			}
			k++;
		}	
		while(i <= mid){
			temp[k] = a[i];
			k++;
			i++;
		}
		while(j <= r){
			temp[k] = a[j];
			k++;
			j++;
		}	
		int x = 0;
		for(l; l <= r; l++){
			a[l] = temp[x];
			x++;
		}
	}
	
	void mergeSort(int a[], int l, int r){
		if (l >= r)return;
		int mid = (l+r)/2;
		
		mergeSort(a, l, mid);
		mergeSort(a, mid+1, r);
		
		merge(a, l, mid, r);
	}
