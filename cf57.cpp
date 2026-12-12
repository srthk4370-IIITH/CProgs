#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<int>> ar(n, vector<int>(m ,0));
    vector<set<int>> s(m);
    for(int x=0; x<n; x++)
    {
        for(int y=0; y<m; y++)
        {
            cin >> ar[x][y];
            if(ar[x][y] != 2)
            {
                s[y].insert(x);
            }
        }
    }
    while(k--)
    {
        int c;
        cin >> c;
        int x = 0, y = c-1;
        while(x != n)
        {
            auto it = s[y].lower_bound(x);
            if(it != s[y].end())
            {
                x = *it;
                s[y].erase(it);
                if(ar[x][y] == 1)
                {
                    ar[x][y] = 2;
                    y++;
                }
                else if(ar[x][y] == 3)
                {
                    ar[x][y] = 2;
                    y--;
                }
                else
                {
                    cout << "ERROR";
                }
            }
            else
            {
                x = n;
            }
        }
        cout << y+1 << " ";
    }
}
