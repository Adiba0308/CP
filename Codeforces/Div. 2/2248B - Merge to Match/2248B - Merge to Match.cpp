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
    int n,m; cin>>n>>m;
    vector<int>a(n),b(m);
    For(i,n) cin>>a[i];
    For(i,m) cin>>b[i];
    if(2*m>n){
        cout<<no<<endl; return;
    }
    sort(all(a));
    sort(all(b));
    For(i,m){
        if(!(a[i]<b[i] && a[n-m+i]>b[i])){
            cout<<no<<endl; return;
        }
    }
    cout<<yes<<endl;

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