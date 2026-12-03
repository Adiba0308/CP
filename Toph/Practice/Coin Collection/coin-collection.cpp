#include<bits/stdc++.h>

using namespace std;

#define int long long

void solve()
{
    int n;
    cin >> n;
    vector < int > a(n);
   
    for (int i = 0; i < n; i++) {
            cin >> a[i];
    }
    sort(a.begin(), a.end());
    map<int, int>c ;
    for (int i = 0; i < n; i++) {
            c[a[i]] = i;
    }

    int q;
    cin >> q;
    
    for (int i = 0; i < q; i++) {
        int coin;
        cin>>coin;
        cout<<c[coin]+1<<endl;
    }
    
    

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin>>t;
    while (t--)
    {
        solve();
    }

}