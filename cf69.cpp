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
        map<int, int> m;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            m[a]++;
        }
        map<int, int, greater<>> f;
        for(auto[k, v]: m)
        {
            f[v]++;
        }
        int p = 0;
        long long ts = 0;
        long long sv = 0;
        long long sum = 0;
        long long min = INT_MAX;
        for(auto[k, v] : f)
        {
            sum = sum + sv*abs(p-k);
            sv += v;
            ts += k*v;
            if(min > sum + (n - ts))
            {
                min = sum + (n-ts);
            }
            p = k;
        }
        cout << min << endl;
    }
    return 0;
}