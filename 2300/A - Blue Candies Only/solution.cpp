// Problem: A. Blue Candies Only
// Contest: Codeforces - Codeforces Round 1144 (Div. 2)
// URL: https://codeforces.com/problemset/problem/2300/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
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
	    string res="";
	    fori(i,0,n){
	    	if(s[i]=='B'){
	    		res+='B';
	    		continue;
	    	}
	    	if((i+1)<n && s[i+1]=='R'){
	    		res+='B';
	    		i++;
	    	}
	    	
	    }
	    cout<<res.size()<<endl;
	    
	}
 
}