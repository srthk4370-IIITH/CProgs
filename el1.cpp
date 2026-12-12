#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m ,q;
    cin >> n >> m >>q;
    vector<vector<long long>> dist(n, vector<long long>(n, LLONG_MAX));
    while(m--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        if(dist[a-1][b-1] > c)
        {
            dist[a-1][b-1] = c;
            dist[b-1][a-1] = c;
        }
    }
    for(int x=0; x<n; x++)
    {
        dist[x][x] = 0;
    }
    for(int k = 0; k<n; k++)
    {
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(dist[i][k] != LLONG_MAX && dist[k][j] != LLONG_MAX && dist[i][j] > dist[i][k] + dist[k][j])
                {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }
    while(q--)
    {
        int a, b;
        cin >> a >> b;
        if(dist[a-1][b-1] == LLONG_MAX)
        {
            cout << "-1\n";
            continue;
        }
        cout << dist[a-1][b-1] << endl;
    }
}