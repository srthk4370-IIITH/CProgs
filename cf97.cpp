//2305F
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
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        int f = 0, r = 0;
        int  ans = 0;
        vector<int> seen(n+1, -1);
        while(r < n)
        {
            if(ar[r] <= r-f+1)
            {
                ans++;
                r++;
                f = r;
            }
            else
            {
                if(seen[r-f+1] == f)
                {
                    ans++;
                    r++;
                    f = r;
                }
                else 
                {
                    if(ar[r] <= n)
                        seen[ar[r]] = f;
                    r++;
                }
            }
        }
        cout << ans << endl;
    }
}