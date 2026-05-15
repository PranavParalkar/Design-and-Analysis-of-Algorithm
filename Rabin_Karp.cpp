#include<bits/stdc++.h>

using namespace std;

void rabinKarp(string text,string pat,int d = 256, int q = 101){
	int n = text.length();
	int m = pat.length();
	
	int h = 1, p = 0, t = 0;
	bool found = false;
	
	for(int i = 0 ; i < m - 1;i++)
		h = (h*d) % q;
	for(int i = 0; i < m;i++){
		p = (d*p + pat[i]) % q;
		t = (d*t + text[i]) % q;
	}
	
	for(int s = 0; s <= n - m;s++){
		if(p == t){
			bool match = true;
			
			for(int j = 0; j < m;j++){
				if(text[s+j] != pat[j]){
					match = false;
					break;
				}
			}
			
			if(match){
				cout << "Found at Index " << s ;
				found = true;
			}
		}
		
		if(s < n-m){
			t = (d * (t - text[s]*h)+text[s+m]) % q;
			if (t < 0)
				t += q;
		}
	}
	
	if(!found)
		cout << "Not Found " << endl;
}

int main(){ 
    string text,pat; 
    cout<<"Text: "; cin>>text; 
	cout<<"Pattern: "; cin>>pat; 
	rabinKarp(text,pat); 
	return 0; 
}