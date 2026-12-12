#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, q;
        cin >> n >> q;
        vector<int> ar(n);
        long long ans = 0;
        int max = 0, min = 0;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
            if(ar[x] > min)
            {
                ans += max - min;
                max = min = ar[x];
            }
            if(ar[x] < min)
            {
                min = ar[x];
            }
        }
        ans += max;
        cout << ans << endl;
    }
    return 0;
}