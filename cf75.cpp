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
        vector<int> ar(n);
        double s = 1, ns = 0;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        for(int x=n-1; x>=0; x--)
        {
            if(ar[x] != x+1)
            {
                s=0;
                ns = 1;
            }
            ar[x] = s;
        }
        while(m--)
        {
            int a;
            double b;
            cin >> a >> b;
            if(ar[a-1] == 1 || a == n || ar[a] == 1)
            {
                s += ns*b;
                ns *= (1-b);
            }
        }
        cout << fixed << setprecision(6) << s << endl;
    }
}cf