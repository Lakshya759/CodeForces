// Problem: C. Math and Physics
// Contest: Codeforces - Codeforces Round 1131 (Div. 3)
// URL: https://codeforces.com/problemset/problem/2278/C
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
	    v(a,n);
	    int sum=0;
	    int count=0;
	    fori(i,0,n){
	    	cin>>a[i];
	    	sum+=a[i];
	    	if(a[i]==1){count++;}
	    }
	    if(count==n){cout<<-1<<endl;continue;}
	    if(count>0 && count==n-1){
	    	if(a[0]!=1 || a[n-1]!=1){
	    		cout<<sum-n+1<<endl;
	    	}
	    	else{
	    		cout<<sum-1<<endl;
	    	}
	    	continue;
	    }
	    if(count>0 && count==n-2){
	    	if(a[0]!=1 && a[n-1]!=1){
	    		cout<<sum-n+1<<endl;
	    	}
	    	else{
	    		cout<<sum-1<<endl;
	    	}
	    	continue;
	    }
	    cout<<sum-1<<endl;
	    
	    
	    
	    
	}
 
}