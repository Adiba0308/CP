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
    int x,n; cin>>x>>n;
    set<int>light={0,x};
    multiset<int>gap={x};
    for(int i=0;i<n;i++) 
    {
        int p; cin>>p;
        auto it=light.upper_bound(p);
        int r=*it;
        it--;
        int l=*it;
        gap.erase(gap.find(r-l));
        gap.insert(p-l);
        gap.insert(r-p);
        light.insert(p);
        cout<<*gap.rbegin()<<" ";
    }
    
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