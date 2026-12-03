#include<bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int x,y,c=0;
    cin>>x>>y;
    int d=y-x;
    while(x!=y)
    {
        if(d%3==0)
        {
            cout<<d/3<<endl;
            return;
        }
        else
        {
            cout<<(d/3)+2<<endl;
            return;
        }
        
    }
    cout<<c<<endl;
    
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