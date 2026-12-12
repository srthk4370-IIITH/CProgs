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
        multiset<pair<int, int>> s;
        for(int x=0; x<n; x++)
        {
            int k;
            cin >> k;
            int max = -1;
            for(int x=0; x<k; x++)
            {
                int a;
                cin >> a;
                if(a-x+1 > max)
                {
                    max = a-x + 1;
                }
            }
            s.insert({max, k});
        }
        long long ans = 0;
        long long prev = 0;
        for(auto x = s.begin(); x != s.end(); x++)
        {
            auto [a, b] = *x;
            if(prev < a)
            {
                ans += a - prev;
                prev = a;
            }
            prev += b;
        }
        cout << ans << endl;
    }
    return 0;
}