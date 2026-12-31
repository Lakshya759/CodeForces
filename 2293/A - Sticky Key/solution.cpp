// Problem: A. Sticky Key
// Contest: Codeforces - Educational Codeforces Round 197 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/2293/A
// Memory Limit: 512 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INT_MAX LLONG_MAX
#define INT_MIN LLONG_MIN
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(),v.rend()
#define pb push_back
#define sz(a) (int)a.size()
 
#define fori(i,a,d) for(int i=a; i<d; i++)
#define ford(i,a,d) for(int i=a; i>=d; i--)
#define v(a,n) vector<int>a(n);
int32_t main() {
	// your code goes here
	int t ;
	cin>>t;
	while(t--){
	    //enter the code
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    int count=0;
	    fori(i,0,n){
	    	if(s[i]==s[i+1]){
	    		count++;
	    		while((i+1)<n && s[i]==s[i+1]){
		    		i++;
		    	}
	    	}
	    	
	    }
	    cout<<max(count,1LL)<<endl;
	    
	    
	}
 
}