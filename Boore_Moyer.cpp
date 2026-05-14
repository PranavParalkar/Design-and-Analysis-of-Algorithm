#include<bits/stdc++.h>

using namespace std;

#define NO_OF_CHARS 256 

void badCharTable(string pat,int m,int badChar[]){
	for(int i = 0;i < NO_OF_CHARS;i++)
		badChar[i] = -1;
	for(int i = 0;i < m;i++){
		badChar[(int)pat[i]] = i;
	}
}

void boyerMoore(string text,string pat){
	int n = text.length(), m = pat.length();
	int badChar[NO_OF_CHARS];
	badCharTable(pat,m,badChar);
	bool found = true;
	int s = 0;
	while(s <= n - m){
		int j = m - 1;
		while(j >= 0 && pat[j] == text[s+j])
			j--;
		if(j < 0){
			cout << "Found at index"<< s;
			found = true;
			if(s+m < n)
				s += m - badChar[(int)text[s+m]];
			else 
				s += 1;
		}
		else{
			s += max(1, j - badChar[(int)text[s+j]]);
		}
	}
	if(!found)
		cout << "Not Found";
}

int main(){ 
	string text,pat; 
	cout<<"Text: "; cin>>text; 
	cout<<"Pattern: "; cin>>pat; 
	boyerMoore(text,pat); 
	return 0; 
} 
