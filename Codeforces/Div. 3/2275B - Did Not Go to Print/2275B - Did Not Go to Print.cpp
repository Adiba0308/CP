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
    int n;
    string s;
    cin>>n>>s;
    vector<int>v(n+1,1);
    v[0]=0;
    stack<int>d;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='1') d.push(i+1);
        else if(s[i]=='2')
        {
            if(!d.empty())
            {
                v[d.top()]=0;
                d.pop();
            }
            else v[i+1]=0;
        }
        else if(s[i]=='3') v[i+1]=0;
        
    }
    cout<<v.size()-count(v.begin(), v.end(), 0)<<endl;
    for(int i=0;i<n+1;i++)
    {
        if(v[i]!=0) cout<<i<<" ";
    }
    cout<<endl;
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