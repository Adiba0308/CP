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

int longestDistinctWindow(vector<int>& a) {
    set<int> st;
    int max_len = 0;
    int l = 0;
    for (int r = 0; r < a.size(); r++) {
        while (st.count(a[r])) {
            st.erase(a[l]);
            l++;
        }
        st.insert(a[r]);
        max_len = max(max_len, (int)st.size());
    }
    return max_len;
}

void solve()
{
    int n; cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
   
    cout<<longestDistinctWindow(v)<<endl;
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