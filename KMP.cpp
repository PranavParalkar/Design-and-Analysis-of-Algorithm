#include<bits/stdc++.h>

using namespace std;

void computeLPS(string pat,int lps[]){
	int m = pat.length() , len = 0, i = 1;
	lps[0] = 0;
	while(i < m){
		if(pat[i] == pat[len])
			lps[i++] = ++len;
		else if(len)
			len = lps[len - 1];
		else 
			lps[i++] = 0;
	}
}

void KMP(string text,string pat){
	int n = text.length();
	int m = pat.length();
	int lps[m];
	computeLPS(pat,lps);
	int i = 0 , j = 0;
	bool found = false;
	while(i < n){
		if(text[i] == pat[j]){
			i++;
			j++;
		}
		
		if(j == m){
			cout << "Found at index " << i - j;
			found = true;
			j = lps[j - 1];
		}
		else if(i < n && text[i] != pat[j]){
			if(j)
				j = lps[j - 1];
			else
				i++;
		}
	}
	
	if(!found)
		cout << "Not Found";
}

int main(){ 
	string text,pat; 
	cout<<"Text: "; cin>>text; 
	cout<<"Pattern: "; cin>>pat; 
	KMP(text,pat); 
	return 0; 
}