#include<bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    string s;
    cin>>s;
    int first=0,last=0;
    for(int i=0;i<3;i++)
    {
        first+=s[i]-'0';
        last+=s[5-i]-'0';
    }
    if(first==last) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    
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