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
    int a,b; cin>>a>>b;
    int c=0;
    if(a==b){
        cout<<0<<endl; return;
    }
    int g=gcd(a,b);
    a/=g; b/=g;
    while(1){
        if(a>1){
            if(a%2==0){
                a/=2; c++;
            }
            else if(a%3==0){
                a/=3; c++;
            }
            else if(a%5==0){
                a/=5; c++;
            }
            else{
                cout<< -1<<endl; return;
            }
        }
        if(b>1){
            if(b%2==0){
                b/=2; c++;
            }
            else if(b%3==0){
                b/=3; c++;
            }
            else if(b%5==0){
                b/=5; c++;
            }
            else{
                cout<< -1<<endl; return;
            }
        }
        if(a==1 && b==1) break;
    }
    cout<<c<<endl;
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