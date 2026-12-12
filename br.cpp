#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    int vis[n];
    vector<vector<int>> ar(n);
    set<int> s;
    for(int x=0; x<n; x++)
    {
        vis[x] = 0;
        s.insert(x);
    }
    for(int x=0; x<m; x++)
    {
        int a, b;
        cin >> a >> b;
        ar[a-1].push_back(b-1);
        ar[b-1].push_back(a-1);
    }
    int road = 0;
    vector <pair<int, int>> ans;
    auto it = s.begin();
    int x = *it;
    vis[x] = 1;
    s.erase(x);
    while(1)
    {
        queue<int> q;
        for(int y: ar[x])
        {
            q.push(y);
            s.erase(y);
            vis[y] = 1;
        }
        while(!(q.empty()))
        {
            int i = q.front();
            q.pop();
            for(int y : ar[i])
            {
                if(vis[y] == 0)
                {
                    q.push(y);
                    s.erase(y);
                    vis[y] = 1;
                }
            }
        }
        if(s.empty())
        {
            break;
        }
        else
        {
            road++;
            int l = x;
            it = s.begin();
            x = *it;
            vis[x] = 1;
            s.erase(x);
            pair<int, int> pr= {l, x};
            ans.push_back(pr);
        }
    }
    cout << road << "\n";
    for(auto x : ans)
    {
        cout << (x.first+1) << " " <<  (x.second+1) << "\n";
    }
    return 0;
}