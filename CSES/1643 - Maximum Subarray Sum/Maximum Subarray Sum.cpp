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
int Mx = 100; 
vector<int> dp(Mx + 1, -1);

int maxSubarraySum(vector<int>&a){
    int best=a[0], cur=a[0];
    for (int i=1;i<a.size();i++){
        cur = max(a[i], cur+a[i]); 
        best = max(best, cur);
    }
    return best;
}


void solve()
{
    int n; cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++) 
    {
        cin>>v[i];
    }
   
    cout<<maxSubarraySum(v)<<endl;
    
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