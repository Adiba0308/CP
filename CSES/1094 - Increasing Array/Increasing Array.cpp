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
    int n; cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    int m=0,moves=0;
    for(int i=1;i<n;i++)
    {
        if(v[i]<v[i-1]) 
        {
            m=v[i-1]-v[i];
            v[i]+=m;
            moves+=m;
        }
        
    }
    cout<<moves<<endl;
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin >> t;
    while (t--)
    {
        solve();
    }

}