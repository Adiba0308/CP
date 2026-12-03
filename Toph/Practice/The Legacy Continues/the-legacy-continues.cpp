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
    vector<int> v(n),v1;
    for(int i=0;i<n;i++) cin>>v[i];
    sort(v.begin(), v.end());
    for(int i=0;i<n/2;i++)
    {
        v1.push_back(v[i]+v[n-i-1]);
    }
    sort(v1.begin(), v1.end());
    cout<<v1[0];
    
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