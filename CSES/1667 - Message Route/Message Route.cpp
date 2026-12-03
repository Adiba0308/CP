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
vector<int>c(100,-1);

vector<int> shortestPath(vector<int>g[],int n,int s,int tr){
    vector<int>dist(n+1,-1); 
    vector<int>par(n+1,-1);
    queue<int>q; q.push(s); dist[s]=0;
    while(!q.empty()){
        int x=q.front(); q.pop();
        for(int w:g[x]){
            if(dist[w]==-1){
                dist[w]=dist[x] + 1;
                par[w]=x; q.push(w);
            }
        }
    }
    vector<int>path;
    if(dist[tr]==-1) return path;
    for(int x=tr;x!=-1;x=par[x]) path.push_back(x);
    reverse(path.begin(),path.end());
    return path;
}


void solve()
{
    int n,e; cin>>n>>e;
    m.assign(n + 1, false);
	vector<int>g[n+1],roads;
	for(int i=0;i<e;i++){
	    int a,b;
	    cin>>a>>b;
	    g[a].push_back(b);
	    g[b].push_back(a);
	}
	vector<int>p=shortestPath(g,n,1,n);
	if(p.empty()) cout<<"IMPOSSIBLE"<<endl;
	else{
	    cout<<p.size()<<endl;
	    for(int i=0;i<p.size();i++) cout<<p[i]<<" ";
	}
	cout<<endl;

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