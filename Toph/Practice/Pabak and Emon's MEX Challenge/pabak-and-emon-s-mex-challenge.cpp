#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ENDL "\n"
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()

void solve()
{
    int n; cin>>n;
    int a,m;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
       cin>>v[i];
    }
    for(int i=0;i<n;i++)
    {
        if(find(all(v),i)==v.end())
        {
             m=i;
             break;
        }
    }

    cout<<m;

}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
