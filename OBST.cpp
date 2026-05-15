#include<bits/stdc++.h>

using namespace std; 

int optBST(float p[],int n){
	float dp[n+2][n+2];
	int root[n+1][n+1];
	
	for(int i = 0; i <= n+1;i++)
		dp[i][i-1] = 0;
	
	for(int L = 1;L <= n;L++){
		for(int i = 0; i <= n-L+1;i++){
			int j = i+L-1;
			dp[i][j] = INT_MAX;
			float sum = 0;
			for(int k = i; k <= j;k++)
				sum += p[k];
			for(int r = i; r <= j;r++){
				float cost = dp[i][r - 1]+dp[r+1][j]+sum;
				if(cost < dp[i][j]){
					dp[i][j] = cost;
					root[i][j] = r;
				}
			}	
		}
	}
	cout<<"Root of the OBST "<< root[1][n]<< endl;
	return dp[1][n];
}


int main() { 
    int n; 
    cout<<"Number of keys: "; cin>>n; 
	float p[n+1]; 
	cout<<"Enter probabilities: "; 
	for(int i=1;i<=n;i++)
		cin>>p[i]; 
	cout<<"Min Cost = "<<optBST(p,n)<<endl; 
	return 0; 
} 
