#include<bits/stdc++.h>

using namespace std;

#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v(n);

    for (int i = 0; i < n; i++) 
    {
        cin >> v[i];
    }

    int c = v.size();
    for (int i = 0; i < n; i++) {
        int sum = v[i];
        int xr = v[i];
        for (int j = i + 1; j < n; j++) {
            if ((xr ^ v[j]) == (sum + v[j])) {
                c++;
                xr ^= v[j];
                sum += v[j];
            } else break;
        }
    }

    cout << c << endl;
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