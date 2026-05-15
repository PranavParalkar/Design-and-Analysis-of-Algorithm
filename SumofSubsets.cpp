#include<bits/stdc++.h>

using namespace std;

int n , M , arr[20];
bool include[20];

void sumofsubsets(int idx,int currSum,int remSum){
	if(currSum == M){
		cout << "{ ";
		for(int i = 0;i < n;i++)
			if(include[i])
				cout << arr[i] << " " ; 
		cout << "} \n";
		return; 
	}
	if(idx >= n || currSum > M)
		return;
	
	if(currSum + arr[idx] <= M){
		include[idx] = true;
		sumofsubsets(idx+1,currSum + arr[idx],remSum - arr[idx]);
		include[idx] = false;
	}
	
	if(currSum + remSum - arr[idx] >= M)
		sumofsubsets(idx+1,currSum, remSum - arr[idx]);
}


int main(){ 
    cout<<"Elements: "; cin>>n; 
    cout<<"Enter array: "; 
    int total=0; 
	for(int i=0;i<n;i++){ cin>>arr[i]; total+=arr[i]; } 
	sort(arr,arr+n); 
	cout<<"Target sum: "; cin>>M; 
	if(total<M){ cout<<"No solution\n"; return 0; } 
	sumofsubsets(0,0,total); 
	return 0; 
} 
