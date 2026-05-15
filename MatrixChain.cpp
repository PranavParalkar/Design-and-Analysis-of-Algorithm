#include<bits/stdc++.h>

using namespace std;

int matChain(int p[],int n){
	int dp[n][n];
	for(int i = 0; i < n; i++)
		dp[i][i] = 0;
		
	for(int L = 2;L <= n ;L++){
		for(int i = 0; i <= n - L;i++){
			int j = i + L - 1;
			dp[i][j] = INT_MAX;
			for(int k = i; k < j; k++){
				int cost = dp[i][k] + dp[k+1][j] + p[i] * p[k+1] * p[j+1];
				if(cost < dp[i][j])
					dp[i][j] = cost;
			}
		}
	}
	return dp[0][n-1];
}

int main() { 
    int n; 
    cout<<"Number of matrices: "; cin>>n; 
    int p[n+1]; 
    cout<<"Enter dimensions (n+1 values): "; 
    for(int i=0;i<=n;i++)
		cin>>p[i]; 
    cout<<"Min multiplications = "<< matChain(p,n)<<endl; 
    return 0; 
}