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

void dfs(vector<int>g[],int v){
    stack<int>q; q.push(v);
    while(!q.empty()){
        int x=q.top(); q.pop();
        if(!m[x]){
           m[x]=true;
            for(int w:g[x]){
                if(!m[w]) q.push(w);
            }
        }
    }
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
	int cnt = 0;

    for(int i = 1; i <= n; i++)
    {
        if(!m[i])
        {
            dfs(g,i); 
            roads.push_back(i);
            cnt++;
        }
    }
    cout << cnt - 1 << endl;
    for(int i=0;i<roads.size()-1;i++)
    {
        cout<<roads[i]<<" "<<roads[i+1]<<endl;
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