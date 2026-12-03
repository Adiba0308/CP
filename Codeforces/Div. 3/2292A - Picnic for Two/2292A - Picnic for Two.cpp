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
    int l,a,b; cin>>l>>a>>b;
    vector<int>toast(l,0);
    int ab=(lcm(a,b))%l,ans=0;
    int i=0;
    while(toast[i]==0){
        toast[i]++;
        ans++;
        i+=ab;
        if(i>=l) i=i-l;
    }
    cout<<ans<<endl;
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