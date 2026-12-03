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
    vector<int>a(n),v(n-4);
    map<int,int>f;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n-4;i++)
    {
        v[i]=a[i]+a[i+2]-a[i+4];
        f[v[i]]++;
    }
    int c=0;
    for(auto &b:f)
    {
        if(b.second>1) c+=(b.second*(b.second-1))/2;
    }
    for(int i=0;i<n-6;i++)
    {
        if(v[i]==v[i+2]) c--;
    }
    for(int i=0;i<n-8;i++)
    {
        if(v[i]==v[i+4]) c--;
    }
    cout<<c<<endl;
   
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