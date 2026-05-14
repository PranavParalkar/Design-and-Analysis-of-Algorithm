#include<bits/stdc++.h>

using namespace std;

class Item{
	public:
		int w,v;	
};

class Node{
	public:
		int level, profit, weight;
		float bound;	
};

bool cmp(Item a,Item b){
	return (float)a.v / a.w > (float)b.v / b.w;
}

float bound(Node u,int n,int W,Item items[]){
	
	if(u.weight >= W)
		return 0;
	
	float pb = u.profit;
	
	int j = u.level + 1;
	int totW = u.weight;
	
	while(j < n && totW + items[j].w <= W){
		totW += items[j].w;
		pb += items[j].v;
		j++;
	}
	
	if(j < n)
		pb += (W - totW) * (float)items[j].v / items[j].w;
		
	return pb;
}

int knapsack(int W,Item items[],int n){
	sort(items,items + n, cmp);
	queue<Node> Q;
	Node u , v;
	u.level = -1;
	u.profit = 0;
	u.weight = 0;
	
	int maxProfit = 0;
	u.bound = bound(u,n,W,items);
	Q.push(u);
	
	while(!Q.empty()){
		u = Q.front();
		Q.pop();
		
		if(u.bound <= maxProfit)
			continue;
		
		v.level = u.level + 1;
		v.weight = u.weight + items[v.level].w;
		v.profit = v.profit + items[v.level].v;
		
		if(v.weight <= W && v.profit > maxProfit)
			maxProfit = v.profit;
			
		v.bound = bound(v,n,W,items);
		
		if(v.bound > maxProfit)
			Q.push(v);
	}
	return maxProfit;
}

int main(){
    int n, W;
    cout << "Items: ";
    cin >> n;
    Item items[n];
    cout << "Enter weight value pairs:\n";

    for(int i = 0; i < n; i++)
        cin >> items[i].w >> items[i].v;

    cout << "Capacity: ";
    cin >> W;
    cout << "Max Value = " << knapsack(W, items, n) << endl;
    return 0;
}