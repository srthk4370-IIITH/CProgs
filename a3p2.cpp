#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> ar(n, vector<int>(m,0));
        for(int x=0; x<n; x++)
        {
            for(int y=0; y<m; y++)
            {
                cin >> ar[x][y];
            }
        }
        vector<vector<long long>> dist(n, vector<long long>(m, LLONG_MAX));
        priority_queue<tuple<long long, int, int>, vector<tuple<long long, int, int>>, greater<tuple<long long, int, int>>> pq;
        for(int x=0; x<n; x++)
        {
            dist[x][m-1] = ar[x][m-1];
            pq.push({dist[x][m-1], x, m-1});
        }
        for(int x=0; x<m; x++)
        {
            dist[0][x] = ar[0][x];
            pq.push({dist[0][x], 0, x});
        }
        while(!pq.empty())
        {
            auto [d, x, y] = pq.top();
            pq.pop();
            if(d > dist[x][y]) continue;
            for(int dx=-1; dx<=1; dx++)
            {
                for(int dy=-1; dy<=1; dy++)
                {
                    int nx = x + dx;
                    int ny = y + dy;
                    if(nx >= 0 && nx < n && ny >= 0 && ny < m && !(dx == 0 && dy == 0))
                    {
                        long long nd = d + ar[nx][ny];
                        if(nd < dist[nx][ny])
                        {
                            dist[nx][ny] = nd;
                            pq.push({nd, nx, ny});
                        }
                    }
                }
            }
        }
        long long ans = min(dist[0][0], dist[n-1][m-1]);
        for(int x=0; x<n; x++)
        {
            ans = min(ans, dist[x][0]);
        }
        for(int x=0; x<m; x++)
        {
            ans = min(ans, dist[n-1][x]);
        }
        cout << ans << "\n";
    }
}