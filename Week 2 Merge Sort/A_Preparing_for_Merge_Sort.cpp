#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for(int i=0;i<n;i++)
       cin >> a[i];

    vector<vector<int>> res;
    set<pair<int,int>> s;

    for(int x : a) // range base loop calaise
    {
        auto it = s.lower_bound({x,0});

        if(it == s.begin())
        {
            int id = res.size();
            res.push_back({x});
            s.insert({x,id});
        }
        else
        {
            it--;
            int id = it->second;
            s.erase(it);
            res[id].push_back(x);
            s.insert({x, id});
        }
    }

    for(auto &v : res)
    {
        for(int x : v) cout << x << " ";
        cout << endl;
    }
    return 0;
}
