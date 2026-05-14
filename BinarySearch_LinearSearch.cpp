#include<iostream>

using namespace std;

int BinarySearch (int key, int arr[],int n){
	int low = 0;
	int high = n - 1;
	while(low <= high){
		int mid = low + (high - low)/2;	
		if(arr[mid] == key)
			return mid;
		else if(arr[mid] < key)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return -1;
}

int LinearSearch(int key,int arr[],int n){
	for(int i = 0; i < n; i++){
		if(arr[i] == key){
			return i;
		}
	}
	return -1;
}

int main(void){
	int arr[] = {1,2,3,4,5,6};
	int n = sizeof(arr)/sizeof(arr[0]);
	int key;
	cout<<"Enter Key";
	cin >> key;
	//int result = BinarySearch(key,arr,n);
	int result = LinearSearch(key,arr,n);
	if(result == -1){
		cout<<"Not Found";
	}
	else{
		cout<<"Key Found";
	}
}