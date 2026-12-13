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
    vector<int>coin(n);
    For(i,n) cin>>coin[i];
    sort(all(coin));
    int reach=1;
    int i=0;
    while(i<n && coin[i]<=reach){
        reach+=coin[i]; i++;
    }
    cout<<reach<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
        
}