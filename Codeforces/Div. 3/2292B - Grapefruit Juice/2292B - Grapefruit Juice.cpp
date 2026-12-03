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
    int n,k,p; cin>>n>>k>>p;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    sort(all(g));
    int j=0,joy=0,tjoy=0;
    for(int i=0;i<=n;i++){
        if(j==k){
            if(p>joy) tjoy+=p;
            else tjoy+=joy;
            j=0; joy=0;
        }
        if(i==n) break;
        joy+=g[i];
        j++;
    }
    cout<<tjoy+joy<<endl;
    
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