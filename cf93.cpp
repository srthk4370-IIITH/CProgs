//2297 B div 2
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b;
        cin >> a >> b;
        if(a == b)
        {
            cout << -1 << endl;
        }
        else
        {
            int  l = max(a, b);
            bool f = false;
            int ans = INT_MAX;
            for(int x=2; x<=sqrtl(l); x++)
            {
                if(a%x == 0 && b%x == 0)
                {
                    if(min(a, b) % (l/x) != 0)
                    {
                        if((l/x) < ans)
                        {
                            ans = (l/x);
                        }
                    }
                    if(l % ((min(a, b))/x) != 0)
                    {
                        if((min(a, b)/x) < ans)
                        {
                            ans = min(a, b)/x;
                        }
                    }
                }
                else if((a%x == 0) ^ (b%x == 0))
                {
                    if(x < ans)
                    {
                        ans = x;
                    }
                }
            }
            if(!f)
            {
                if(l%min(a, b) == 0)
                {
                    if(l < ans)
                    {
                        ans = l;
                    }
                }
                else
                {
                    if(min(a, b) < ans)
                    {
                        ans = min(a, b);
                    }
                }
            }
            cout << ans << endl;
        }
    }
    return 0;
}