#include<bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a.rbegin(), a.rend());
    int max_gcd =0;
    for(int i=0;i<n;i++)
    {
        if(a[i]<=max_gcd) break;
        for(int j=i+1;j<n;j++)
        {
            if(a[j]<=max_gcd) break;
            max_gcd = max(max_gcd, gcd(a[i], a[j]));
        }
    }
    cout<<max_gcd<<endl;
    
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