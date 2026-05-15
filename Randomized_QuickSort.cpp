#include<bits/stdc++.h>

using namespace std;

int partition(int arr[],int low,int high){
	int pivot = arr[high], i = low - 1;
	for(int j = low; j < high; j++)
	 	if(arr[j] <= pivot)
	 		swap(arr[++i],arr[j]);
	swap(arr[i+1],arr[high]);
	return i + 1;
}

int randpartition(int arr[],int low,int high){
	int r = low+rand() % (high-low+1);
	swap(arr[r],arr[high]);
	return partition(arr,low,high);
}

void quicksort(int arr[],int low,int high){
	if(low < high){
		int pi = randpartition(arr,low,high);
		quicksort(arr,low,pi - 1);
		quicksort(arr,pi + 1, high);
	}
}

int main(){ 
    srand(time(0)); 
    int n; 
    cout<<"Size: "; cin>>n; 
    int arr[n]; 
	cout<<"Enter elements: "; 
	for(int i=0;i<n;i++) cin>>arr[i]; 
	quickSort(arr,0,n-1); 
	cout<<"Sorted: "; 
	for(int i=0;i<n;i++) cout<<arr[i]<<" "; 
	cout<<endl; 
	return 0; 
}