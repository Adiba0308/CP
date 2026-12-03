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
int Mx = 100; 
vector<int> dp(Mx + 1, -1);

int getMaxNonOverlapping(vector<pair<int,int>>&edges)
{
    sort(all(edges));
    int c=0,last_end=0;
    for(auto e:edges)
    {
        if(e.second>=last_end)
        {
            c++; last_end=e.first;
        }
    }
    return c;
}

void solve()
{
    int n; cin>>n;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++) cin>>v[i].second>>v[i].first;
    cout<<getMaxNonOverlapping(v)<<endl;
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