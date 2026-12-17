//2297 A div 2
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, x1;
        cin >> n >> x1;
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        for(int x=0; x<n; x++)
        {
            long long sum = 0;
            int m = 0;
            long long s1 =x1;
            for(int y=0; y<=x; y++)
            {
                m = max(m, ar[y]);
                sum += m;
                if(x1 > m)
                {
                    s1 += (x1 - m);
                }
            }
            sum += max((long long)m ,s1);
            cout << sum << " ";
        }
        cout << endl;
    }
    return 0;
}