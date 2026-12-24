// Problem: A. Quiet-Hour Alarm
// Contest: Codeforces - Codeforces Round 1143 (Div. 3)
// URL: https://codeforces.com/contest/2305/problem/A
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
	    int a,d,l,r,k;
	    cin>>a>>d>>l>>r>>k;
	    
	    if(a>=l && a<=r){
    		a=r+1;
    	}
    	int res=a;
	    
	    while(k>0){
	    	res=a;
	    	a=a+d;
	    	if(a>=l && a<=r){
	    		a=r+1;
	    		
	    	}
	    	k--;
	    }
	    cout<<res<<endl;
	    
	}
 
}