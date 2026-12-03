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

void solve()
{
    int n; cin>>n;
    vector<int>a(n);
    int f=1,sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i]; sum+=a[i];
        if(i>0 && i<n-1 && a[i]>1) f=0;
    }
    if(f){
        int s=a[0]+a[n-1];
        if(s>2) cout<<s-1<<endl;
        else cout<<-1<<endl;
        return;
    }
    cout<<sum-1<<endl;
    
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