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

int cost(vector<int>&a){
    int c=0,m=0;
    For(i,a.size()){
        m=max(m,a[i]);
        c+=m;
    }
    return c;
}
void solve(){
    int n,x; cin>>n>>x;
    vector<int>v(n);
    For(i,n) cin>>v[i];
    int mx=0;
    For(i,n){
        vector<int>ar(v.begin(),v.begin()+i+1);
        int j;
        for(j=0;j<=i+1;j++){
            ar.insert(ar.begin()+j,x);
            mx=max(mx,cost(ar));
            ar.erase(ar.begin() + j);
        }
        
        cout<<mx<<" ";
    }
    cout<<endl;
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