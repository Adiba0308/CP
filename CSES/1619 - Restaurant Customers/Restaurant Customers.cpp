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

void update(map<int,int>&v,int l,int r,int val)
{
    v[l]+=val;
    v[r+1]-=val;
}

void solve()
{
  int n; cin>>n;
  map<int,int>diff;
  for(int i=0;i<n;i++)
  {
      int a,b; cin>>a>>b;
      update(diff,a,b,1);
  }
  int sum=0,mx=0;
  for (auto d:diff) 
  {
      sum+=d.second;
      mx=max(mx,sum);
  }
  cout<<mx<<endl;
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
        
}