#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl "\n"
#define no "NO"
#define yes "YES"
#define for(i,n) for(int i = 0;i<n;i++)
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

void solve()
{
   int n,i; cin>>n;
   int line=powmod(2,n);
   vector<string>code(2);
   for(i,n){
       string g="0";
       int c=0;
       for(j,code.size()){
           if(c==code.size()/2){
               g="1";
               c=0;
           }
           code[j].insert(0,g); c++;
       }
       vector<string>t=code;
       reverse(all(t));
       code.insert(code.end(),t.begin(),t.end());
   }
   for(i,line){
       cout<<code[i]<<endl;
   }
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