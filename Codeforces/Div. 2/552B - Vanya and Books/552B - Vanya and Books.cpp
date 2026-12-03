#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl "\n"
#define no "NO"
#define yes "YES"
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
    string s; cin>>s;
    int c=s.size();
    int n=stoll(s);
    int digits=c*(n-powmod(10,c-1)+1);
    c--;
    while(c){
        digits+=c*(powmod(10,c)-powmod(10,c-1));
        c--;
    }
    cout<<digits<<endl;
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