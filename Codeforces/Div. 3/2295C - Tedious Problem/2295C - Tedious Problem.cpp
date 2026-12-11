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
    int n,x; cin>>n>>x;
    vector<int>a(n);
    string s="-";
    int i,f=0;
    For(i,n){
        cin>>a[i];
        if(i>0){
            if(a[i]<a[i-1]){
                if((a[i]==1 || x==1) && (a[i]*x>=a[i-1])){
                    s+='*';a[i]=a[i]*x;
                }
                else if(a[i]+x>=a[i-1]){
                    s+='+'; a[i]=a[i]+x;
                }
                else if(a[i]*x>=a[i-1]){
                    s+='*';a[i]=a[i]*x;
                }
                else{
                    f=1;
                }
            }
            else s+='-';
        }
    }
    if(f)cout<< -1<<endl;
    else cout<<s<<endl;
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