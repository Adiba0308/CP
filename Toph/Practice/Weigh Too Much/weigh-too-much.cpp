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
    int n,m,p,q,x; 
    char c;
    cin>>n>>m;
    vector<int>v(n+1,0);
    while(m--)
    {
        cin>>p>>q>>c;
        if(c=='L')
        {
            while(p--)
            {
                cin>>x;
                if(v[x]!=-1) v[x]++;
            }
            while(q--)
            {
                cin>>x;
                v[x]=-1;
            }
        }
        else if(c=='R')
        {
            while(p--)
            {
                cin>>x;
                v[x]=-1;
            }
            while(q--)
            {
                cin>>x;
                if(v[x]!=-1) v[x]++;
            }
        }
        else
        {
            while(p--)
            {
                cin>>x;
                v[x]=-1;
            }
            while(q--)
            {
                cin>>x;
                v[x]=-1;
            }
        }
    }
    cout<<max_element(v.begin()+1, v.end())-v.begin()<<endl;
        
    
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