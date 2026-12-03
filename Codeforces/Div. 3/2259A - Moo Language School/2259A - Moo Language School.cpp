#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl "\n"
#define no "NO"
#define yes "YES"
#define For(i,n) for(int i = 0;i<n;i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend() 
const int INF = 1e18;
const int MOD = 1e9 + 7;

int powmod(int a,int b){
    int r=1; 
    a%=MOD;
    while(b>0){
        if(b&1) r=r*a%MOD;
        a=a*a%MOD; 
        b>>=1;
    }
    return r;
}

void solve()
{
    int n,k; cin>>n>>k;
    string s; cin>>s;
    int c=0;
    for(int i=0;i<n;i+=k){
        int j=0,l=k,f=1;
        while(l--){
            if(s[i+j]=='0') f=0;
            j++;
        }
        if(f) c++;
    }
    cout<<c<<endl;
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