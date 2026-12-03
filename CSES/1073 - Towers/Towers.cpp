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

void solve()
{
    int n; cin>>n;
    vector<int>v(n),tower;
    for(int i=0;i<n;i++) cin>>v[i];
    tower.push_back(v[0]);
    for(int i=1;i<n;i++)
    {
        auto it=upper_bound(all(tower),v[i]);
        if(it==tower.end()) tower.push_back(v[i]);
        else *it=v[i];
    }
    cout<<tower.size()<<endl;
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