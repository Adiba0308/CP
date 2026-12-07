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
 
int subsets(const vector<int>& a, int b) {
    int n = a.size();
    int res=INF;
    for (int mask = 0; mask < (1 << n); mask++) {
        int sum=0;
        for (int i = 0; i < n; i++)
            if (mask & (1 << i)) sum+=a[i];
        res=min(res,abs(b-2*sum));
    }
    return res;
}
 
void solve(){
    int n; cin>>n;
    vector<int>apple(n);
    int i,sum=0;
    For(i,n){
        cin>>apple[i];
        sum+=apple[i];
    }
    cout<<subsets(apple,sum)<<endl;
    
 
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