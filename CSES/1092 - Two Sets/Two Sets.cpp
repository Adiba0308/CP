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
    int n,sum=0; cin>>n;
    sum=(n*(n+1))/2;
    if(sum%2)
    {
        cout<<"NO";
        return;
    }
    sum=sum/2;
    vector<int>v,v1;
    for(int i=n;i>0;i--)
    {
        if(sum>=i && sum!=0)
        {
            sum-=i;
            v.push_back(i);
        }
        else v1.push_back(i);
    }
    cout<<"YES"<<endl<<v.size()<<endl;
    for(int i=0;i<v.size();i++) cout<<v[i]<<" ";
    cout<<endl<<v1.size()<<endl;
    for(int i=0;i<v1.size();i++) cout<<v1[i]<<" ";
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