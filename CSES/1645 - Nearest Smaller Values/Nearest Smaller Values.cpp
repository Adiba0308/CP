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
int Mx = 100; 
vector<int> dp(Mx + 1, -1);

void solve()
{
    int n; cin>>n;
    vector<int>v(n);
    stack<int>s;
    for(int i=0;i<n;i++) cin>>v[i];
    for(int i=0;i<n;i++)
    {
        while(!s.empty() && v[s.top()]>=v[i]) s.pop();
        if(s.empty()) cout<<0<<" ";
        else cout<<s.top()+1<<" ";
        s.push(i);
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