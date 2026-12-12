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
        string a, b;
        cin >> a;
        cin >> b;
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        map<char, int> m1, m2;
        for(int x=0; x<n; x++)
        {
            m1[a[x]]++;
        }
        for(int x=0; x<n; x++)
        {
            m2[b[x]]++;
        }
        auto x = m1.begin();
        auto y = m2.begin();
        bool ans = true;
        while(x != m1.end() && y != m2.end())
        {
            auto [k1, v1] = *x;
            auto [k2, v2] = *y;
            char key1 = k1;
            if(k1 > k2)
            {
                ans = false;
                break;
            }
            else if(k1 == k2)
            {
                if(v1 <= v2)
                {
                    v2 -= v1;
                    v1 = 0;
                }
                else
                {
                    v1 -= v2;
                    v2 = 0;
                }
            }
            else
            {
                if(v1 >= k)
                {
                    int i = min(v2, k);
                    if(k != i)
                        m1[k2] += (k-i);
                    v1 -= k;
                    v2 -= i;
                }
                else
                {
                    ans = false;
                    break;
                }
            }
            if(v1 > 0)
            {
                m1[key1] = v1;
            }
            else
            {
                x++;
            }
            if(v2 > 0)
            {
                m2[k2] = v2;
            }
            else
            {
                y++;
            }
        }
        if(ans)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }
}