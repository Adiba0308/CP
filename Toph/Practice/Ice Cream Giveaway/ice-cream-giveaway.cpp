#include<bits/stdc++.h>

using namespace std;

#define int long long

void solve()
{
    int x, n;
    cin >> x >> n;
    vector < pair < string, int >> ice_cream(n);
    for (int i = 0; i < n; i++)
    {
        cin >> ice_cream[i].first >> ice_cream[i].second;
    }
     bool flag = false, day_flag = true, flavour_flag = true;


    int tc = 0;
    vector < string > days = {
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday"
    };
    vector<int>q(n);
    string flavour,day;
    int cal;
    for (int i = 0; i < 5; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin>>q[j];
            tc += q[j] * ice_cream[j].second;
            if (tc >= x && flavour_flag)
            {
                flavour=ice_cream[j].first;
                flavour_flag=false;

            }

        }
        if (tc >= x && day_flag)
        {
            day=days[i];
            cal=tc;
            flag = true;
            day_flag = false;
        }

    }
    if(flag) {
        cout << day << endl;
        cout << cal << endl;
        cout << "Ar khabo na " << flavour << endl;
    } else {
        cout << "Diet control na korleo cholbe." << endl;
        cout << tc << endl;
    }

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin>>t;
    while (t--)
    {
        solve();
    }

}