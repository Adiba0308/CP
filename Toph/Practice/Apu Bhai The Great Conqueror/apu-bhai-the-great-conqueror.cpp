#include<bits/stdc++.h>

using namespace std;

#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n),prefix_sum;
    prefix_sum.push_back(0);
    for(int i=0;i<n;i++) 
    {
        cin>>a[i];
        prefix_sum.push_back(prefix_sum[i]+a[i]);
    }
    int q;
    cin>>q;
    
    for(int i=0;i<q;i++)
    {
       int l,r;
       cin>>l>>r;
       cout<<prefix_sum[r]-prefix_sum[l-1]<<endl;
    }
    
    

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin>>t;
    while (t--)
    {
        solve();
    }

}