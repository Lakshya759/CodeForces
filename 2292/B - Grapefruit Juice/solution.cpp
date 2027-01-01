// Problem: B. Grapefruit Juice
// Contest: Codeforces - Codeforces Round 1138 (Div. 3)
// URL: https://codeforces.com/problemset/problem/2292/B
// Memory Limit: 256 MB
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
// 0 1 2 3 4
// 1 2 3 4 5
// 0 1 3 6 10
// pref[3]-pref[1]--> 1 & 2
int32_t main() {
	// your code goes here
	int t ;
	cin>>t;
	while(t--){
	    //enter the code
	    int n,k,p;
	    cin>>n>>k>>p;
	    v(a,n);
	    fori(i,0,n){
	    	cin>>a[i];
	    }
	    sort(all(a));
	    int res=0;
	    vector<int> pref(n+1);
	    pref[0]=0;
	    fori(i,0,n){
	    	pref[i+1]=pref[i]+a[i];
	    }
	    fori(i,0,n){
	    	if(i+k<=n && (pref[i+k]-pref[i])<=p){
	    		res+=p;
	    		i+=k-1;
	    		continue;
	    	}
	    	res+=a[i];
	    }
	    cout<<res<<endl;
	    
	    
	}
 
}