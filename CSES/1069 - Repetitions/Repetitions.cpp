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
    string s;
    cin >> s;
    int mx = 0;
    int c = 1;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == s[i - 1]) c++;
        else 
        {
            mx = max(mx, c);
            c=1;
        }
    }
    mx = max(mx, c);
    cout << mx << endl;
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