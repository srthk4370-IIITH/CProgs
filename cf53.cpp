#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<double> a(n);
        for(int x=0; x<n; x++)
        {
            cin >> a[x];
        }
        vector<unordered_map<double, int>> ar(n);
        for(int x=0; x<n-1; x++)
        {
            for(int y=x+1; y<n; y++)
            {
                double d = (a[y]-a[x])/(y-x);
                d = round(d * 1e6) / (double)1e6;
                ar[x][d]++;
            }
        }
        int max = 0;
        for(int x=0; x<n; x++)
        {
            for(auto[k, v]: ar[x])
            {
                if(v > max)
                {
                    max = v;
                }
            }
        }
        cout << (n-max-1) << endl;
    }
}