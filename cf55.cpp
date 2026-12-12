#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t1;
    cin >> t1;
    while(t1--)
    {
        int n, m;
        cin >> n >> m;
        int x = 0;
        while(m--)
        {
            int a, b, c;
            cin >> a >> b >> c;
            x = x | c;
        }
        long long t = 1;
        for(int y=1; y<n; y++)
        {
            t = (t*2)%1000000007;
        }
        x = x%1000000007;
        t = (t*x)%1000000007;
        cout << t << endl;
    }
}