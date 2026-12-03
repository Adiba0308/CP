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
    if(n==1)
    {
        cout<<1;
        return;
    }
    if(n<=3)
    {
        cout<<"NO SOLUTION";
        return;
    }
    vector<int>even,odd;
    for(int i=1;i<=n;i++)
    {
        if(i%2) odd.push_back(i);
        else even.push_back(i);
    }
    for(int i=0;i<even.size();i++) cout<<even[i]<<" ";
    for(int i=0;i<odd.size();i++) cout<<odd[i]<<" ";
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