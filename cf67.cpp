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
        long long se = ar[0], so = ar[1];
        long long me = ar[0], mo = ar[1];
        int ne = 1, no = 1;
        long long ans = n*me + n*mo;
        for(int x = 2; x<n; x++)
        {
            if(x%2)
            {
                so += ar[x];
                if(ar[x] < mo)
                {
                    mo = ar[x];
                }
                no++;
            }
            else
            {
                se += ar[x];
                if(ar[x] < me)
                {
                    me = ar[x];
                }
                ne++;
            }
            long long temp = se + so + (n-ne)*me + (n-no)*mo;
            if(temp < ans)
            {
                ans = temp;
            }
        }
        cout << ans << endl;
    }
    return 0;
}