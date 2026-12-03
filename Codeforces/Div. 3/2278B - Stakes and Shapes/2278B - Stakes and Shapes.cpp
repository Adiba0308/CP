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
    int r,s,p; cin>>r>>s>>p;
    int m=max(max(r,s),p);
    string bob;
    if(m==r) bob.append(r+s+p,'P');
    else if(m==s) bob.append(r+s+p,'R');
    else bob.append(r+s+p,'S');
    cout<<bob<<endl;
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