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
   int a,b; cin>>a>>b;

   if(a>2*b || b>2*a)
   {
       cout<<"NO"<<endl;
       return;
   }
   if((a+b)%3==0) cout<<"YES"<<endl;
   else cout<<"NO"<<endl;
   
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