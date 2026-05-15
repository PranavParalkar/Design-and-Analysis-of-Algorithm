#include<bits/stdc++.h>

using namespace std;

int board[20][20], n;

bool isSafe(int row, int col){
	for(int i = 0; i < row; i++)
		if(board[i][col])
			return false;
			
	for(int i = row - 1, j = col - 1; i>= 0 && j >= 0; i-- ,j--)
		if(board[i][j])
			return false;		
		
	
	for(int i = row - 1, j = col + 1; i>= 0 && j < n; i-- ,j++)
		if(board[i][j])
			return false;
	
	return true;
} 

bool solve(int row){
	
	if(row == n){
		for(int i = 0; i < n ; i++){
			for(int j = 0; j < n;j++){
				cout << (board[i][j] ? "Q " : ". ");
			}
			cout << endl;
		}
		cout<< endl;
		return true;
	}
	
	bool res = false;
	for(int col = 0; col < n; col++){
		if(isSafe(row,col)){
			board[row][col] = 1;
			res = solve(row+1) || res;
			board[row][col] = 0;
		}
	}
	return res;
}

	
int main(){
	cout << "Enter N ";
	cin >> n;
	if(!solve(0))
		cout <<  "No Solution";
		
	return 0;
}