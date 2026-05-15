#include<bits/stdc++.h>

using namespace std;

int tsp(int dist[][10], int n){
	int dp[1<<n][n];
	for(int i = 0;i < (1<<n);i++)
		for(int j = 0; j < n;j++)
			dp[i][j] = INT_MAX/2;
	dp[1][0] = 0;
	
	for(int mask = 1; mask < (1<<n);mask++){
		for(int u = 0;u < n;u++){
			if(!(mask&(1<<u)) || dp[mask][u] == INT_MAX/2)
				continue;
			for(int v = 0; v < n;v++){
				if(mask&(1<<v))
					continue;
				int nmask = mask | (1<<v);
				dp[nmask][v] = min(dp[nmask][v],dp[mask][u] + dist[u][v]);
			}
		}
	}	
	
	int full = (1<<n) - 1, ans = INT_MAX;
	for(int i = 1;i < n;i++)
		if(dp[full][i] != INT_MAX/2)
			ans = min(ans,dp[full][i] + dist[i][0]);
	return ans;
}

int main(void){
	int n; 
    cout<<"Number of cities: "; cin>>n; 
    int dist[10][10]; 
	cout<<"Enter distance matrix:\n"; 
	for(int i=0;i<n;i++) 
		for(int j=0;j<n;j++)
			cin>>dist[i][j]; 
	cout<<"Min Tour Cost = "<<tsp(dist,n)<<endl; 
	return 0; 
}