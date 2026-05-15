	#include<bits/stdc++.h>
	
	using namespace std;
	
	int medianOfGroup(int arr[],int l, int r){
		sort(arr + l, arr + r + 1);
		return arr[(l+r)/2];
	}
	
	int medianOfMedians(int arr[],int l, int r){
		int n = r - l + 1;
		if(n <= 5)
			return medianOfGroup(arr,l,r);
			
		int numofgroups = (n+4) / 5;
		int medians[numofgroups];
		for(int i = 0; i < numofgroups;i++){
			int gl = l + i*5;
			int gr = min(gl+4,r);
			medians[i] = medianOfGroup(arr,gl,gr);
		}
		
		return medianOfMedians(medians,0,numofgroups - 1);
	}
	
	int partition(int arr[],int left, int right,int pivot){
		for(int i = left; i <= right; i++){
			if(arr[i] == pivot){
				swap(arr[i],arr[right]);
				break;
			}
		}
		int store = left;
		for(int i = left; i < right;i++){
			if(arr[i] <= pivot)
				swap(arr[store++],arr[i]);
		}
		swap(arr[store],arr[right]);
		return store;
	} 
	
	void quicksort(int arr[], int l, int r){
		if(l < r){
			int pivot = medianOfMedians(arr,l,r);
			int pi = partition(arr,l,r,pivot);
			quicksort(arr,l, pi - 1);
			quicksort(arr,pi+1,r);	
		}
	}
	
	int main() { 
	    int n; 
	    cout << "Enter size: "; cin >> n; 
	    int arr[n]; 
	    cout << "Enter elements: "; 
	    for (int i = 0; i < n; i++)
			cin >> arr[i]; 
			
	    quicksort(arr, 0, n - 1); 
	    
	    cout << "Sorted: "; 
	    for (int i = 0; i < n; i++)
			cout << arr[i] << " "; 
	    cout << endl; 
	    return 0; 
	}