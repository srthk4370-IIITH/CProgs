#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, l ,r;
        cin >> n >> l >> r;
        map<int, int> l1;
        map<int, int> r1;
        for(int x=0; x<l; x++)
        {
            int a;
            cin >> a;
            l1[a]++;
        }
        for(int x=0; x<r; x++)
        {
            int a;
            cin >> a;
            if(l1[a] > 0)
            {
                l1[a]--;
            }
            else
            {
                r1[a]++;
            }
        }
        l = 0;
        r = 0;
        for(auto [k, v]: l1)
        {
            l += v;
        }
        for(auto [k, v] : r1)
        {
            r += v;
        }
        int s = abs(l-r);
        long long ans = min(l, r);
        map<int, int> m;
        if(l >= r)
        {
            m = l1;
        }
        else
        {
            m = r1;
        }
        for(auto[k, x] : m)
        {
            if(x>1)
            {
                if(x%2)
                {
                    int y = min(s, (x-1));
                    s -= y;
                    ans += y/2;
                }
                else
                {
                    int y = min(s, x);
                    s -= y;
                    ans += y/2;
                }
                if(s <= 0)
                {
                    s = 0;
                    break;
                }
            }
        }
        ans += s;
        cout << ans << endl;
    }
    return 0;
}