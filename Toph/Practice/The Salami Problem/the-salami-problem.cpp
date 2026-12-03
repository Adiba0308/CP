#include<bits/stdc++.h>
using namespace std;

void solve()
{
    long long n,sum=0,mod=1000000007;
    cin>>n;
    long long a[n];
    long long b[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
        long long product=(a[i]*b[i])%mod;
        sum=(sum+product)%mod;
    }
    cout<<sum<<endl;
    
    
}

int main()
{
      solve();
        
}