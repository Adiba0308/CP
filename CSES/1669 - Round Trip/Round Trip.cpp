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

vector<bool>m(100,false);
vector<int>parent;
int cycle_start=-1,cycle_end=-1;
bool dfs(vector<int> g[], int u, int par) {
    m[u] = true;
    for (int w : g[u]) {
        if (w == par) continue;
        if (m[w]){
            cycle_start=w; cycle_end=u;
            return true;
        }
        parent[w]=u;
        if (dfs(g, w, u)) return true;
    }
    return false;
}
bool cycle(vector<int> g[], int n) {
    for (int i = 1; i <= n; i++) {
        if (!m[i]) {
            if (dfs(g, i, -1)) return true;
        }
    }
    return false;
}


void solve()
{
    int n,e; cin>>n>>e;
	vector<int>g[n+1];
	m.assign(n+1,false);
	parent.assign(n+1,-1);
	for(int i=0;i<e;i++){
	    int a,b;
	    cin>>a>>b;
	    g[a].push_back(b);
	    g[b].push_back(a);
	}
	if(!cycle(g,n)){
	    cout<<"IMPOSSIBLE"<<endl;
	    return;
	}
	vector<int>path;
	path.push_back(cycle_start);
	for(int i=cycle_end;i!=cycle_start;i=parent[i]){
	    path.push_back(i);
	}
	path.push_back(cycle_start);
	cout<<path.size()<<endl;
	for(int p:path){
	    cout<<p<<" ";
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





