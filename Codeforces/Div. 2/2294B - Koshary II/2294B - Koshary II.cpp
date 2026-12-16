#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl "\n"
#define no "NO"
#define yes "YES"
#define For(i,n) for(int i = 0;i<n;i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend() 
const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve(){
    int x,k; cin>>x>>k;
    int a,b;
    if(k%2){
        a=k/2;
        b=(k+1)/2;
    }
    else{
        a=b=k/2;
    }
    int mn=a*2+b*1;
    int mx=a*2+b*3;
    if(x>=mn && x<=mx) cout<<yes<<endl;
    else cout<<no<<endl;
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
        
}