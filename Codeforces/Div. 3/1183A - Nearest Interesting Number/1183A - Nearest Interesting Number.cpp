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
    string a; cin>>a;
    int sum=0;
    For(i,a.size()) sum+=a[i]-'0';
    if(sum%4==0){
        cout<<a<<endl; return;
    }
    int n=stoi(a);
    while(sum%4!=0){
        n++;
        a=to_string(n);
        sum=0;
        For(i,a.size()) sum+=a[i]-'0';
    }
    cout<<n<<endl;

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