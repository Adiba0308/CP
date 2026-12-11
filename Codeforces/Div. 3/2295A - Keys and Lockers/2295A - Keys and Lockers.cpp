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
    vector<int>l(n);
    int i;
    For(i,n) cin>>l[i];
    sort(all(l));
    For(i,n){
        if(l[i]%3==1 || l[i]%3==0){
            cout<<l[i]<<endl;
            return;
        }
    }
    cout<< -1<<endl;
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