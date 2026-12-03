#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ENDL "\n"

#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()

void solve()
{
    int n; cin>>n;
    string s;
    cin>>s;
    int A=0,B=0,q=0,ca=0,cb=0;
    if(n%2==0)
    {
        cb=(n-1)/2;
         ca=n-cb;
    }
    else
    {
         cb=n/2;
         ca=n-cb;
    }

    for(int i=0;i<n;i++)
    {
        if(s[i]=='a')
        {
            A++;
        }
        if(s[i]=='b')
        {
            B++;
        }
        if(s[i]=='?')
        {
            q++;
        }

    }
    for(int i=0;i<n;i++)
    {
        if(s[i]=='?')
        {
            if(A==ca)
            {
                s[i]='b';
            }
            else
            {
                s[i]='a';
                A++;
            }

        }
    }
    if(A!=ca) cout<<-1<<endl;
    else cout<<s<<endl;



}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
