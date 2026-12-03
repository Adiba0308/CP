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
  int n,m; cin>>n>>m;
  multiset<int>h;
  vector<int>t(m);
  for(int i=0;i<n;i++)
  {
      int x; cin>>x; h.insert(x);
  }
  for(int i=0;i<m;i++) cin>>t[i];

  for(int i=0;i<m;i++)
  {
      auto it=h.upper_bound(t[i]);
      if(it==h.begin()) cout<<-1<<endl;
      else
      {
          it--;
          cout<<*it<<endl;
          h.erase(it);
      }
  }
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