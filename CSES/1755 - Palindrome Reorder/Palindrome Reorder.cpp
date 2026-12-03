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
  string s; cin>>s;
  map<char,int>f;
  for(int i=0;i<s.size();i++) f[s[i]]++;
  int c=0;
  char single;
  for(auto a:f)
  {
      if(a.second%2)
      {
          c++;
          single=a.first;
          a.second=0;
      }
  }
  if(c>1)
  {
      cout<<"NO SOLUTION"<<endl;
      return;
  }
  string p="";
  for(auto a:f)
  {
      if(a.second!=0)
      {
          int b=a.second/2;
          while(b--)
          {
              p+=a.first;
          }
      }
  }
  string left=p;
  reverse(p.begin(), p.end());
  left= (c == 0) ? left + p : left+single+p;
  cout<<left;
   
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