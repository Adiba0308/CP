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

bool isPrime(int n) {
    if (n < 2) return false;
    if (n < 4) return true;         
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int nextPrime(int n) {
    if (n < 2) return 2;
    int x = n ;
    if (x % 2 == 0) ++x;    
    while (!isPrime(x)) x += 2;
    return x;
}

void solve()
{
    int d; cin>>d;
    if(d==0){
        cout<<16<<endl; return;
    }
    if(d==1){
        cout<<6<<endl; return;
    }
    int a=nextPrime(d+1);
    int b=nextPrime(a+d);
    cout<<a*b<<endl;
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