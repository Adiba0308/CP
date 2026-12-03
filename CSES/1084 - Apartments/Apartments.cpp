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
  int n,m,k; cin>>n>>m>>k;
  vector<int>a(n),b(m);
  for(int i=0;i<n;i++) cin>>a[i];
  for(int i=0;i<m;i++) cin>>b[i];
  sort(all(a)); sort(all(b));
  int c=0,i=0,j=0;
  while(i<n && j<m)
  {
      if(b[j]<a[i]-k) j++;
      else if(b[j]>a[i]+k) i++;
      else
      {
          c++; i++; j++;
      }
  }
  
  cout<<c<<endl;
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