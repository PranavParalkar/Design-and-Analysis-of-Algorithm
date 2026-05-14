#include<bits/stdc++.h>

using namespace std;

void greedyCoin(int coins[],int n,int amount){
	sort(coins,coins+n,greater<int>());
	int count = 0;
	cout << "Greedy Coins Used: ";
	for(int i = 0; i < n && amount > 0;i++){
		while(amount >= coins[i]){
			cout << coins[i] << " ";
			amount -= coins[i];
			count++;
		}
	}
	cout<<"\nTotal coins (greedy): " << count << endl;
}

void dpCoin(int coins[],int n, int amount){
	vector<int> dp(amount + 1,INT_MAX);
	dp[0] = 0;
	for(int i = 1; i <= amount;i++){
		for(int j = 0; j < n;j++){ 
			if(coins[j] <= i && dp[i - coins[j]] != INT_MAX){
				dp[i] = min(dp[i],dp[i - coins[j]] + 1);
			}
		}
	}
	
	if(dp[amount] == INT_MAX)
		cout<<"No Solution";
	else
		cout << "Min coins" << dp[amount] << endl;
}

int main() { 
    int n, amount; 
    cout << "Enter number of coin types: ";
	cin >> n; 
    int coins[n]; 
    cout << "Enter denominations: "; 
    for (int i = 0; i < n; i++)
		cin >> coins[i]; 
    cout << "Enter amount: ";
	cin >> amount; 
    greedyCoin(coins, n, amount); 
    dpCoin(coins, n, amount); 
    return 0; 
}