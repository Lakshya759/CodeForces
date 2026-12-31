// Problem: C. Suitable Pairs
// Contest: Codeforces - Educational Codeforces Round 197 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/2293/C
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
	    // cout<<"Lakshya"<<endl;
	    int n;
	    cin>>n;
	    v(a,n);
	    fori(i,0,n){
	    	cin>>a[i];
	    }
	    vector<int> prev;
	    prev.push_back(0);
	    int i=0;
	    map<int,int> mp;
	    mp[a[0]]=1;
	    fori(j,1,n){
	    	prev.push_back(i);
	    	if(mp[a[j]]!=0){
	    		while(mp[a[j]]!=0){
	    			mp[a[i]]=0;
	    			i++;
	    		}
	    	}
	    	mp[a[j]]=j+1;
	    }
	    fori(i,0,n){
	    	prev[i]--;
	    }
	    prev[0]=0;
	    // for(auto it:prev){
	    	// cout<<it<<" ";
	    // }
	    // cout<<endl;
	    
	    map<int,vector<int>> mp1;
	    mp1[a[0]].push_back(0);
	    int count=0;
	    
	    fori(i,1,n){
	    	
	    	auto &temp=mp1[a[i]];
	    	
	    	int m=temp.size();
	    	
	    	if(m==1 && temp[0]>=prev[i]){
	    		count++;
	    	}
	    	if(m>1){
	    		if(temp[m-1]>=prev[i]){
	    			count++;
	    		}
	    		if(temp[m-2]>=prev[i]){
	    			count++;
	    		}
	    	}
	    	mp1[a[i]].push_back(i);
	    	
	    }
	    
	    cout<<count<<endl;
	    
	}
 
}