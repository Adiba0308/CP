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
    int x,y; cin>>x>>y;
    if(y-x>1)
    {
        cout<<-1<<endl;
        return;
    }
    if(y>=x) cout<<y<<endl;
    else
    {
        if(y%2)
        {
            if(x%2) cout<<x<<endl;
            else cout<<x+1<<endl;
        }
        else
        {
            if(x%2) cout<<x+1<<endl;
            else cout<<x<<endl;
        }
    }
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