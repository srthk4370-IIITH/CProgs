#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> ar(n, 0);
        vector<long long> ans(n, INT_MAX);
        vector<int> p(k);
        for(int x=0; x<k; x++)
        {
            cin >> p[x];
        }
        for(int x=0; x<k; x++)
        {
            cin >> ar[p[x]-1];
        }
        long long m = INT_MAX;
        for(int x=0; x<n; x++)
        {
            if(ar[x])
            {
                if(m > ar[x])
                {
                    m = ar[x];
                }
            }
            ans[x] = m;
            m++;
        }
        m = INT_MAX;
        for(int x=n-1; x>=0; x--)
        {
            if(ar[x])
            {
                if(m > ar[x])
                {
                    m = ar[x];
                }
            }
            if(ans[x] > m)
            {
                ans[x] = m;
            }
            m++;
        }
        for(int x=0; x<n; x++)
        {
            cout << ans[x] << " ";
        }
        cout << endl;
    }
}