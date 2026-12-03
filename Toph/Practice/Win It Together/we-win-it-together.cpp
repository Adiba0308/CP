#include<bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n,m,sum=0;
    cin>>n>>m;
    vector<int>v(n*m);
    for(int i=0;i<n*m;i++) 
    {
        cin>>v[i];
        sum+=v[i];
    }
    sum=sum/((n*m)/2);
    sort(v.begin(), v.end());
    for(int i=0;i<(n*m)/2;i++)
    {
        if(v[i]+v[(n*m)-i-1]!=sum) 
        {
            cout<<"No"<<endl;
            return;
        }
    }
    cout<<"Yes"<<endl;
    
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