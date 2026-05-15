#include<bits/stdc++.h>

using namespace std;

void naivesearch(string text,string pat){
	int n = text.length();
	int m = pat.length();
	bool found = false;
	for(int s = 0; s <= n - m;s++){
		int j;
		for(j = 0;j<m;j++){
			if(text[s+j] != pat[j])
				break;
		}
		
		if(j == m){
			cout << "Pattern found at index" << s << endl;
			found = true;
		}
	}	
	if(!found)
		cout << "Pattern not found \n";
}

int main(){
	string text, pattern;
	cout << "Enter text ";
	cin >> text;
	cout << "Enter pattern";
	cin >> pattern;
	naivesearch(text,pattern);
	return 0;
}