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
    int n;
    cin >> n;
    for (int k = 1; k <= n; k++)
    {
        int total = ((k * k) * ((k * k) - 1)) / 2;
        int attack = 4 * (k - 1) * (k - 2);
        cout << total - attack << endl;
    }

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