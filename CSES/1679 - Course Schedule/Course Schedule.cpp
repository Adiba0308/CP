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
 
vector < bool > marked;
vector < bool > markedDFSRecursive;
vector < int > topoList;
 
void DFS_Recursive(vector < vector < int >> & G, int v)
{
    //cout << v << " ";
 
    markedDFSRecursive[v] = true;
 
    for (int i = 0; i < G[v].size(); i++)
    {
        int w = G[v][i];
 
        if (!markedDFSRecursive[w])
        {
            DFS_Recursive(G, w);
        }
    }
    topoList.push_back(v); 
}
 
 
vector < int > topologicalSort(vector < vector < int >> & G, int n)
{
    markedDFSRecursive.assign(n+1, false);
    topoList.clear();
 
    for (int i = 1; i <= n; i++)
    {
        if (!markedDFSRecursive[i])
        {
            DFS_Recursive(G, i);
        }
    }
    return topoList;
}
 
void solve()
{
    int n, e;
    cin >> n >> e;
    vector < vector < int >> g(n + 1);
    marked.assign(n + 1, false);
 
    for(int i=0;i<e;i++)
    {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
    }
 
    
    vector < int > topo = topologicalSort(g, n);
    reverse(all(topo));
    vector<int> pos(n + 1);
    for(int i=0;i<topo.size();i++) pos[topo[i]] = i;
    for (int a = 1; a <= n; a++){
        for (int b : g[a]){
            if (pos[a] >= pos[b]) {
            cout << "IMPOSSIBLE" << endl;
            return;
            }
        }
    }
    
    For(i, topo.size()) cout << topo[i] << " ";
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