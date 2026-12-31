// Problem: B. Banana Boxes
// Contest: Codeforces - Codeforces Round 1140 (Div. 3)
// URL: https://codeforces.com/problemset/problem/2295/B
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
int32_t main() {
	// your code goes here
	int t ;
	cin>>t;
	while(t--){
	    //enter the code
	    int n;cin>>n;
	    vector<pair<int,int>> a;
	    fori(i,0,n){
	    	int x;
	    	cin>>x;
	    	
	    	a.push_back({x,i});
	    }
	    sort(rall(a));
	    int res=0;
	    res+=a[0].second;
	    for(int i=0;i<n-1;i++){
	    	res+=abs(a[i].second-a[i+1].second);
	    }
	    cout<<res<<endl;
	}
 
}