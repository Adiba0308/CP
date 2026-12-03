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
    int n,x; cin>>n>>x;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++) 
    {
        cin>>v[i].first; v[i].second=i+1;
    }
    sort(all(v));
    int i=0,j=n-1;
    while(i<j)
    {
        if(v[i].first+v[j].first>x) j--;
        else if(v[i].first+v[j].first<x) i++;
        else break;
    }
    if(i==j) cout<<"IMPOSSIBLE"<<endl;
    else cout<<v[i].second<<" "<<v[j].second<<endl;
    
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