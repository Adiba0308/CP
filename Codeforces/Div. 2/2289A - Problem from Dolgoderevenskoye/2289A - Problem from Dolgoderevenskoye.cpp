#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl "\n"
#define no "No"
#define yes "Yes"
#define For(i,n) for(int i = 0;i<n;i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend() 
const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve(){
    int x; cin>>x;
    if(x%2){
        cout<<yes<<endl; return;
    }
    x/=2;
    if(x%2) cout<<no<<endl;
    else cout<<yes<<endl;
    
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