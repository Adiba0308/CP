#include<bits/stdc++.h>

using namespace std;

#define int long long

void solve()
{
    int n,m;
    cin >> n >> m;
    vector<string> non_ac(n),ac(m);
    map<string,int>coach;
    
    for(int i=0;i<n;i++) 
    {
        cin>>non_ac[i];
        coach[non_ac[i]]=0;
    }
    for(int i=0;i<m;i++) 
    {
        cin>>ac[i];
        coach[ac[i]]=0;
    }

    int x,y,z;
    cin>>x>>y>>z;
    int q;
    cin>>q;
    for(int i=0;i<q;i++)
    {
        string s,c;
        cin>>s>>c;
        int l;
        cin>>l;
        if(s=="BimanBandar")
        {
            if(count(ac.begin(), ac.end(), c))
            {
                if(l>y) coach[c]+=(l-y)*z;
            }
            if(count(non_ac.begin(), non_ac.end(), c))
            {
                if(l>x) coach[c]+=(l-x)*z;
            }
        }
        
        
    }
    
    for(auto  co: coach) {
        cout << co.first << " " << co.second << endl;
    }

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin>>t;
    while (t--)
    {
        solve();
    }

}