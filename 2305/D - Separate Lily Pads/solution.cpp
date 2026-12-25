// Problem: D. Separate Lily Pads
// Contest: Codeforces - Codeforces Round 1143 (Div. 3)
// URL: https://codeforces.com/contest/2305/problem/D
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
	    int n;
	    cin>>n;
	    v(a,n);
	    map<int,int> mp;
	    fori(i,0,n){
	    	cin>>a[i];
	    	mp[a[i]]++;
	    }
	    int count=0;
	    // cout<<"----------------"<<endl;
	    for(auto it:mp){
	    	int num=it.first;
	    	int freq=it.second;
	    	int lar=1<<30;
	    	if(num>=lar){
	    		count+=(freq*(freq-1))/2;
	    		break;
	    	}
	    	// cout<<num<<"num"<<endl;
	    	// cout<<freq<<"freq"<<endl;
	    	if(freq<=1){
	    		continue;
	    	}
	    	int mul=1;
	    	while(num%mul==0){
	    		mul*=2;
	    	}
	    	mul/=2;
	    	// cout<<mul<<"mul"<<endl;
	    	mp[num+mul]+=freq-1;
	    	count+=freq-1;
	    }
	    cout<<count<<endl;
	    
	    
	}
 
}