// Problem: B. Introduction to the Niche Internet
// Contest: Codeforces - Codeforces Round 1132 (Div. 2)
// URL: https://codeforces.com/problemset/problem/2284/B
// Memory Limit: 256 MB
// Time Limit: 1500 ms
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
	    v(a,n);
	    fori(i,0,n){
	    	cin>>a[i];
	    }
	    sort(all(a));
	    vector<int> res;
	    fori(i,n-k,n){
	    	res.push_back(a[i]);
	    }
	    ford(i,n-k-1,0){
	    	res.push_back(a[i]);
	    }
	    // fori(i,0,n){
	    	// cout<<res[i]<<" ";
	    // }
	    // cout<<endl;
	    double sum=res[0];
	    int count=1;
	    fori(i,1,n){
	    	double avg=sum/(i);
	    	if(avg<=res[i]){
	    		count++;
	    	}
	    	sum+=res[i];
	    }
	    // cout<<count<<endl;
	    if(count==k){
	    	cout<<"YES"<<endl;
	    	fori(i,0,n){
	    		cout<<res[i]<<" ";
	    	}
	    	cout<<endl;
	    	continue;
	    }
	    cout<<"NO"<<endl;
	    
	}
 
}