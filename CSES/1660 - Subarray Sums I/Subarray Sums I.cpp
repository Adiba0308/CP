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

int countSubarraySum(vector<int>&v,int target){
    map<int,int>c;
    c[0]=1; 
    int sum=0,ans=0;
    for (int x:v) {
        sum+=x;
        ans+=c[sum-target];
        c[sum]++;
    }
    return ans;
}

void solve()
{
    int n,x; cin>>n>>x;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    cout<<countSubarraySum(v,x)<<endl;
    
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