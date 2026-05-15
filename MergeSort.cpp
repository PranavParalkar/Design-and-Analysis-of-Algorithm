#include<bits/stdc++.h>

using namespace std;

void merge(int arr[],int low,int high, int mid){
	int n1 = mid - low + 1;
	int n2 = high - mid;
	int leftarr[n1], rightarr[n2];
	for(int i = 0; i < n1;i++)
		leftarr[i] = arr[low + i];
	for(int j = 0; j < n2;j++)
		rightarr[j] = arr[mid + 1 + j];
		
	int i = 0, j = 0 , k = low;
	
	while(i < n1 && j < n2){
		if(leftarr[i] <= rightarr[j])
			arr[k++] = leftarr[i++];
		else
			arr[k++] = rightarr[j++];
	}
	
	while(i < n1){
		arr[k++] = leftarr[i++];
	}
	
	while(j < n2){
		arr[k++] = rightarr[j++];
	}
	
}

void mergesort(int arr[],int low, int high){
	if(low < high){
		int mid = (low + high)/2;
		mergesort(arr,low,mid);
		mergesort(arr,mid+1,high);
		merge(arr,low,high,mid);	
	}
}

 
int main() { 
    int n; 
    cout << "Enter size: "; cin >> n; 
    int arr[n]; 
	cout << "Enter elements: "; 
	for (int i = 0; i < n; i++)
		cin >> arr[i]; 
		
	mergesort(arr, 0, n - 1); 
	
	cout << "Sorted: "; 
	for (int i = 0; i < n; i++)
		cout << arr[i] << " "; 
	cout << endl; 
	return 0; 
} 
