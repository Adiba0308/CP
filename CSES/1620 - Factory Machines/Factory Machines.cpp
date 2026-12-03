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
 
set<int>light;
multiset<int>gap;
void longest_passage(int pos){
    auto it=light.upper_bound(pos);
    int right=*it;
    it--;
    int left=*it;
    gap.erase(gap.find(right-left));
    gap.insert(pos-left);
    gap.insert(right-pos);
    light.insert(pos);
    cout<<*gap.rbegin()<<" ";
}

void solve(){
    int n,p; cin>>n>>p;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    int l=0,h=p*(*min_element(all(v)));
    while(l<=h)
    {
        int m=l+(h-l)/2,tp=0;
        for(int i=0;i<n;i++) tp+=m/v[i];
        if(tp<p) l=m+1;
        else h=m-1;
    }
    cout<<l<<endl;
    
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