#include<bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n,m,x,c=0;
    cin>>n>>m>>x;
    vector<int>N(n),M(m);
    for(int i=0;i<n;i++) cin>>N[i];
    for(int i=0;i<m;i++) cin>>M[i];
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if((N[i]+M[j])<=x) c++;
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