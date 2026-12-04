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

void solve(){
     int n,x; cin>>n>>x;
    vector<int>a(n);
    int i,sum=0;
    For(i,n){
        cin>>a[i];
        sum+=a[i];
    }
    int j=0,k=x;
    while(a[j]%k==0){
        sum+=a[j];
        j++;
        if(j==n){
            j=0; k*=x;
        }
    }
    cout<<sum<<endl;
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