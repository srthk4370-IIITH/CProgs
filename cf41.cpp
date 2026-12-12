#include <bits/stdc++.h>
using namespace std;
void dfs(vector<vector<int>>& ar, int x, int y, int n, int c, int n1)
{
    if(c == n)
    {
        return;
    }
    ar[x][y] = n;
    if(x != n1 - 1 && ar[x+1][y] == -1)
    {
        dfs(ar, x+1, y, n, c+1, n1);
    }
    else if(y != 0)
    {
        dfs(ar, x, y-1, n, c+1, n1);
    }
}
int main()
{
    int n;
    cin >> n;
    vector<vector<int>> ar(n, vector<int>(n, -1));
    for(int x=0; x<n; x++)
    {
        cin >> ar[x][x];
    }
    for(int x = n-1; x>=0; x--)
    {
        dfs(ar, x, x, ar[x][x], 0, n);
    }
    for(int x=0; x<n; x++)
    {
        for(int y=0; y<=x; y++)
        {
            cout << ar[x][y] << " ";
        }
        cout << endl;
    }
    return 0;
}