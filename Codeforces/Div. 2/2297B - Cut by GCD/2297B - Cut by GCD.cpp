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

vector<int>Divisors(int n) {
    vector<int> d;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            d.push_back(i);
            if (i != n / i) {
                d.push_back(n / i);
            }
        }
    }
    return d;
}

void solve(){
    int a,b; cin>>a>>b;
    vector<int>v,v1;
    v=Divisors(a);
    v1=Divisors(b);
    v.insert(v.end(),all(v1));
    sort(all(v));
    For(i,v.size()){
        if(v[i]!=v[i+1]){
            cout<<v[i]<<endl; return;
        }
        while(v[i]==v[i+1]){
            i++;
        }
    }
    cout<< -1<<endl;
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