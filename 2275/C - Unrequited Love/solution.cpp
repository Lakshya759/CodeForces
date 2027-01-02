// Problem: C. Unrequited Love
// Contest: Codeforces - Codeforces Round 1125 (Div. 3)
// URL: https://codeforces.com/contest/2275/problem/C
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
	    // cout<<"Lakshya"<<endl;
	    int n;
	    cin>>n;
	    v(a,n);
	    fori(i,0,n){
	    	cin>>a[i];
	    }
	    map<int,int> mpe;
	    map<int,int> mpo;
	    vector<int> e;
	    vector<int> o;
	    for(int i=0;i<=n-5;i+=2){
	    	int x=a[i]+a[i+2]-a[i+4];
	    	e.push_back(x);
	    	mpe[x]++;
	    }
	    for(int i=1;i<=n-5;i+=2){
	    	int x=a[i]+a[i+2]-a[i+4];
	    	o.push_back(x);
	    	mpo[x]++;
	    }
	    int count=0;
	    
	    // calculating for even
	    map<int,int>mp;
	    ford(i,e.size()-1,3){
	    	mp[e[i]]++;
	    	count+=mp[e[i-3]];
	    	
	    }
	    
	    fori(i,0,e.size()){
	    	count+=mpo[e[i]];
	    	
	    }
	    //-----------========--------=====
	    // calculating for odd
	    map<int,int> mp1;
	    ford(i,o.size()-1,3){
	    	mp1[o[i]]++;
	    	count+=mp1[o[i-3]];
	    	
	    }
	    // fori(i,0,o.size()){
	    	// count+=mpe[o[i]];
	    // }
	    //----------==========----------====
	    // for(auto it:e){cout<<it<<" ";}
	    // cout<<endl;
	    // for(auto it:o){cout<<it<<" ";}
	    // cout<<endl;
	    cout<<count<<endl;
	    
	    
	    
	    
	    
	    
	}
 
}