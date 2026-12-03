#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl "\n"
#define no "NO"
#define yes "YES"
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend() 
const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve()
{
    int n,m; cin>>n>>m;
    string p,q; cin>>p>>q;
    int c=m;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(q[i]==p[j]){
                p.erase(p.begin()+j);
                c--;
                break;
            }
        }
    }
    sort(all(p));
    if(p=="isx" && c==0) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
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