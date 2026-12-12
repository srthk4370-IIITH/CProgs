#include <bits/stdc++.h>
using namespace std;
long long maxx(long long a, long long b)
{
    return a>b?a:b;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int m;
        cin >> m;
        vector<vector<int>> ar(2, vector<int>(m));
        for(int x=0; x<2; x++)
        {
            for(int y=0; y<m; y++)
            {
                cin >> ar[x][y];
            }
        }
        vector<vector<long long>> sum(2, vector<long long>(m+1));
        sum[0][0] = ar[0][0];
        sum[1][m-1] = ar[1][m-1];
        sum[0][m] = 0;
        sum[1][m] = 0;
        for(int x=m-2; x>=0; x--)
        {
            sum[1][x] = sum[1][x+1] + ar[1][x];
        }
        for(int x=1; x<m; x++)
        {
            sum[0][x] = sum[0][x-1] + ar[0][x];
        }
        long long min = LLONG_MAX;
        for(int x=0; x<m; x++)
        {
            if(maxx(sum[0][m-1] - sum[0][x], sum[1][0] - sum[1][x]) < min)
            {
                min = maxx(sum[0][m-1] - sum[0][x], sum[1][0] - sum[1][x]);
            }
        }
        cout << min << endl;
    }
    return 0;
}