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
   int r,c,rm,cm; cin>>r>>c;
   if(r>c) 
   {
       if(r%2) 
       {
           rm=1; cm=r;
       }
       else 
       {
            rm=r; cm=1;
       }
       cout<<(r*r)-abs(r-rm)-abs(c-cm)<<endl;
   }
   else
   {
       if(c%2) 
       {
           rm=1; cm=c;
       }
       else 
       {
           rm=c; cm=1;
       }
       cout<<(c*c)-abs(r-rm)-abs(c-cm)<<endl;
   }
   
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

}