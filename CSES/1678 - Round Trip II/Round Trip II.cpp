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
 
vector < vector < int >> g;
vector < int > col, par, cyc; 
bool dfs(int u) {
    col[u] = 1;
    for (int v: g[u]) {
        if (col[v] == 0) {
            par[v] = u;
            if (dfs(v)) return true;
        }
        else if (col[v] == 1) { 
            cyc.push_back(v);
            for (int x = u; x != v; x = par[x])
                cyc.push_back(x);
            cyc.push_back(v);
            reverse(all(cyc));
            return true;
        }
    }
    col[u] = 2;
    return false;
}
 
void solve() {
    int n, m;
    cin >> n >> m; 
    g.assign(n + 1, {});
    cyc.clear();
    col.assign(n + 1, 0);
    par.assign(n + 1, 0);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
    }
    
    vector<int>path;
    int f=0;
    for (int i = 1; i <= n; i++) {
        if (col[i] == 0 && dfs(i)) {
            for(auto x : cyc) path.push_back(x);
            f=1; break;
        }
    }
    if(f){
        cout<<path.size()<<endl;
        for(int i=0;i<path.size();i++) cout<<path[i]<<" ";
        return;
    }
    cout << "IMPOSSIBLE" << endl;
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