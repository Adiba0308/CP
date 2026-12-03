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

bool biPartite(vector<int>g[],int n){
    queue<int>q;
    for(int i=1;i<=n;i++){
        if(c[i]==-1){
            c[i]=0; q.push(i);
            while(!q.empty()){
                int x=q.front(); q.pop();
                for(int w:g[x]){
                    if(c[w]==-1){
                        c[w]=1-c[x]; q.push(w);
                    }
                    else if(c[w]==c[x]) return false;
                }
            }
        }
    } 
    return true;
}


void solve()
{
    int n,e; cin>>n>>e;
    m.assign(n + 1, false);
    c.assign(n + 1, -1);
	vector<int>g[n+1];
	for(int i=0;i<e;i++){
	    int a,b;
	    cin>>a>>b;
	    g[a].push_back(b);
	    g[b].push_back(a);
	}
	if(!biPartite(g,n)){
	    cout<<"IMPOSSIBLE"<<endl;
	    return;
	}
	for(int i=1;i<=n;i++) cout<<c[i]+1<<" ";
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