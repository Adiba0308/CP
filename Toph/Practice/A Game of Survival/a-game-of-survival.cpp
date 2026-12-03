#include<bits/stdc++.h>

using namespace std;

#define int long long

void solve()
{
    int n,k,t=0,count=0;
    cin >> n>>k;
    vector<int>cat,mice;
    for(int i=0;i<n;i++)
    {
        char s; cin>>s;
        if(s=='C') cat.push_back(i);
        else mice.push_back(i);
    }
    int c=0,m=0;
    while(c<cat.size() && m<mice.size())
    {
        if((abs(cat[c]-mice[m]))<=k)
        {
            c++;
            m++;
            count++;
        }
        else if(mice[m]<cat[c]) m++;
        else c++;
    }
    
    cout<<count<<endl;
    
    

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

}