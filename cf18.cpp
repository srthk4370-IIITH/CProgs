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
        vector<int> p, ne;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            if(a<0)
            {
                a *= -1;
                ne.push_back(a);
            }
            else
            {
                p.push_back(a);
            }
        }
        sort(p.begin(), p.end(), greater<int>());
        sort(ne.begin(), ne.end(), greater<int>());
        int i = 0;
        long long ans = 0;
        while(i < p.size())
        {
            ans += 2 * p[i];
            i += k;
        }
        i = 0;
        while(i < ne.size())
        {
            ans += 2 * ne[i];
            i += k;
        }
        int n1 = 0, n2 = 0;
        if(ne.size() > 0)
        {
            n1 = ne[0];
        }
        if(p.size() > 0)
        {
            n2  = p[0];
        }
        ans -= max(n1, n2);
        cout << ans << endl;
    }
    return 0;
}