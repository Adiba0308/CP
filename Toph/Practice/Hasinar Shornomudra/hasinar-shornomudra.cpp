#include<bits/stdc++.h>
using namespace std;

bool isPrimePower(int n) {
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) {
            while(n % i == 0) {
                n /= i;
            }
            return (n == 1); 
        }
    }
    return true; 
}

void solve()
{
    int n;
    cin >> n;

    if(isPrimePower(n)) cout << "!YES"<<endl;
    else cout << "YES"<<endl;
}

int main()
{
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
        
}