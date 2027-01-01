// Problem: B. Evanescent
// Contest: Codeforces - Codeforces Round 1114 (Div. 3)
// URL: https://codeforces.com/problemset/problem/2254/B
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
	    string s;
	    cin>>s;
	    int ind=-1;
	    bool flag=0;
	    fori(i,1,n-1){
	    	if(s[i]!=s[i-1] && s[i]!=s[i+1]){
	    		if(s[i-1]==s[i+1]){
	    			ind=i;
	    			flag=1;
	    			break;
	    		}
	    		ind=i;
	    	}
	    }
	    int count=0;
	    fori(i,0,n){
	    	if(s[i]!=s[i+1]){
	    		count++;
	    	}
	    }
	    if(ind==-1){
	    	cout<<count<<endl;
	    	continue;
	    }
	    if(flag){
	    	cout<<count-2<<endl;
	    }
	    else{
	    	cout<<count-1<<endl;
	    }
	    
	   
	    
	    
	}
 
}