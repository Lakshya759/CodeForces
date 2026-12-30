// Problem: B. Divisibility and XOR
// Contest: Codeforces - Educational Codeforces Round 197 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/2293/B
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
	    int n,k;
	    cin>>n>>k;
	    if(n<k-1){cout<<"NO"<<endl;
	    continue;}
	    cout<<"YES"<<endl;
	    vector<int> res;
	    int temp=3;
	    res.push_back(1);
	    for(int i=0;i<n;i++){
	    	res.push_back(temp);
	    	temp*=2;
	    }
	    
	    
	    int xr=0;
	    fori(i,0,n+1){
	    	xr=xr^res[i];
	    }
	    // cout<<xr<<"xr"<<(1<<n)<<endl;
	    
	    cout<<res.size()<<endl;
	    for(auto it:res){cout<<it<<" ";}
	    cout<<endl;
	    // cout<<(1<<31)-1<<endl;
	    
	    
	}
 
}