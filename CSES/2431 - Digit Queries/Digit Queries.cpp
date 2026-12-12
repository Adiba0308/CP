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
 
int power(int a, int b) {
    int r = 1;
    while (b > 0) {
        if (b & 1) r *= a;
        a *= a;
        b >>= 1;
    }
    return r;
}
 
void solve(){
    int k; cin>>k;
    if(k<10){
        cout<<k<<endl;
        return;
    }
    int c=1,d=9;
    do{
        k-=d;
        c++;
        d=c*9*power(10,c-1);
    }while(k>d);
    int n=power(10,c-1)+(k-1)/c;
    string s=to_string(n);
    if(k%c) cout<<s[k%c-1]<<endl;
    else cout<<s[c-1]<<endl;
    
 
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