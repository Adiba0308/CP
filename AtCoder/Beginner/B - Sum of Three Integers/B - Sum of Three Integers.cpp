#include<bits/stdc++.h>

using namespace std;

#define int long long




void solve()
{
    int k,s,x,y,z,c=0;
    cin>>k>>s;
    for(x=0;x<=k;x++)
    {
        for(y=0;y<=k;y++)
        {
            z=s-x-y;
            if(z>=0 && z<=k) c++;
        }
    }
    cout<<c<<endl;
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