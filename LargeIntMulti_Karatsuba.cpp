#include<bits/stdc++.h>

using namespace std;

long long karatsuba(long long x ,long long int y){
	
	if(x < 10 || y < 10)
		return x * y;
		
	int n = max(to_string(x).size(),to_string(y).size());
	int half = n/2;
	long long p = (long long)pow(10,half);
	
	long long a = x / p , b = x % p;
	long long c = y / p , d = y % p;
	
	long long ac = karatsuba(a,c);
	long long bd = karatsuba(b,d);
	long long ab_cd = karatsuba(a+b,c+d) - ac - bd;
	
	return ac * (long long)pow(10,2*half) + ad_bc * p + bd;
}

int main() { 
    long long x, y; 
	cout << "Enter two large integers: "; 
	cin >> x >> y; 
	cout << "Product = " << karatsuba(x, y) << endl; 
	return 0; 
}