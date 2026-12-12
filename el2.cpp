#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> ar(n);
    while(m--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        ar[a-1].push_back({b-1, c});
    }
    vector<long long> dist(n, LLONG_MAX);
    priority_queue<tuple<int, long long, int>> q;
    q.push({0, 0, 0});
    dist[0] = 0;
    while(!q.empty())
    {
        auto[u,d,m] = q.front(); q.pop();
        if(d - (m+1)/2 > dist[u]) continue;
        for(auto[v, w] : ar[u])
        {
            int m1 = max(w, m);
            if(dist[v] > d + w - (m1+1)/2)
            {
                q.push({v, d+w, m1});
                if(v == n-1)
                {
                    dist[v] = d+w-(m1+1)/2;
                }
                else if(dist[v] > d+w)
                {
                    dist[v] = d+w;
                }
            }
        }
    }
    cout << dist[n-1] << endl;
}