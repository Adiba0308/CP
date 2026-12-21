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
    int n; cin>>n;
    string s; cin>>s;
    int c=0,mx=0;
    For(i,n){
        if(s[i]=='#') c++;
        else{
            mx=max(mx,c); c=0;
        }
    }
    mx=max(mx,c);
    cout<<(mx+1)/2<<endl;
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