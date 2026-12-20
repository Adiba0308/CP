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

void solve(){
    string s; cin>>s;
    int f=0;
    For(i,s.size()){
        if(s[i]=='0' && f==0){
            s.erase(s.begin()+i); f=1; i=0;
        }
        if(s[i]=='1' && f==1){
            s.erase(s.begin()+i); break;
        }
    }
    cout<<s<<endl;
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