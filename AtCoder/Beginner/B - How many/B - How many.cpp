#include<bits/stdc++.h>

using namespace std;

#define int long long




void solve()
{
    int s,t,x,y,z,c=0;
    cin>>s>>t;
    for(x=0;x<=s;x++)
    {
        for(y=0;y<=s;y++)
        {
            z=s-x-y;
            while(z>-1)
            {
                if(z>=0 && (x*y*z)<=t) c++;
                z--;
            }
            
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