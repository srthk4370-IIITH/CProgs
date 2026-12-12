#include <bits/stdc++.h>
using namespace std;
int main()
{
    int  t;
    cin >> t;
    while(t--)
    {
        long long k, x;
        cin >> k >> x;
        long long lines = 0;
        if(x > k*k)
        {
            cout << 2*k-1 << endl;
            continue;
        }
        if(x > (k*(k+1))/2)
        {
            lines = k;
            x -= (k*(k+1))/2;
            k--;
            long long c = k*k + k - 2*x;
            long double y = ((sqrtl(4*c+1)) - 1)/2;
            cout << lines + (k - (long long)y) << endl;
        }
        else
        {
            long double y = (sqrtl(8*x + 1)-1)/2;
            if(y == ((long long)y))
            {
                cout << (long long)y << endl;
            }
            else
            {
                cout << (long long)y + 1 << endl;
            }
        }
    }
    return 0;
}