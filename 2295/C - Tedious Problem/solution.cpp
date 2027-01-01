// Problem: C. Tedious Problem
// Contest: Codeforces - Codeforces Round 1140 (Div. 3)
// URL: https://codeforces.com/problemset/problem/2295/C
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
	    int n,x;
	    cin>>n>>x;
	    vector<int> a(n);
	    fori(i,0,n){
	    	cin>>a[i];
	    }
	    //Check if already sorted
	    bool flag1=1;
	    fori(i,0,n-1){
	    	if(a[i]>a[i+1]){
	    		flag1=0;
	    		break;
	    	}
	    }
	    vector<char> res;
	    if(flag1){
	    	fori(i,0,n){
	    		cout<<'-';
	    	}
	    	cout<<endl;continue;
	    }
	    //------------------------------
	    
	    if((a[n-1]*x)>(a[n-1]+x)){
	    	res.push_back('*');
	    	a[n-1]*=x;
	    	if(a[n-1]<0){a[n-1]=INT_MAX;}
	    }
	    else{
	    	res.push_back('+');
	    	a[n-1]+=x;
	    	if(a[n-1]<0){a[n-1]=INT_MAX;}
	    }
	    
	    
	    
	    ford(i,n-2,0){
	    	int best=a[i];
	    	char op='-';
	    	if((a[i]*x)<=a[i+1] && (a[i]*x)>=best){
	    		best=a[i]*x;
	    		op='*';
	    	}
	    	if((a[i]+x)<=a[i+1] && (a[i]+x)>=best){
	    		op='+';
	    		best=a[i]+x;
	    	}
	    	a[i]=best;
	    	res.push_back(op);
	    	
	    }
	    bool flag=1;
	    fori(i,0,n-1){
	    	// cout<<a[i]<<" ";
	    	if(a[i]>a[i+1]){
	    		flag=0;
	    		break;
	    	}
	    }
	    // cout<<endl;
// 	    
	    
	    reverse(all(res));
	    if(!flag){
	    	cout<<-1<<endl;
	    	continue;
	    }
	    for(auto it:res){
	    	cout<<it;
	    }
	    cout<<endl;
	    
	}
 
}