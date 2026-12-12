#include <bits/stdc++.h>
using namespace std;
long long max(long long a, long long b)
{
    return a > b? a : b;
}
int bsearch(vector<long long>& ar, int f, int r, long long k)
{
    int m = f + (r-f)/2;
    if(ar[m] >= k && (m == 0 || ar[m-1] <= k))
    {
        return m;
    }
    else if(ar[m] >= k && ar[m-1] >= k)
    {
        return bsearch(ar, f, m-1, k);
    }
    else
    {
        return bsearch(ar, m+1, r, k);
    }
}
int main()
{
    int n;
    cin >> n;
    vector<long long> ar(n);
    long long sum = 0;
    for(int x=0; x<n; x++)
    {
        cin >> ar[x];
        sum += ar[x];
    }
    sort(ar.begin(), ar.end());
    int m;
    cin >> m;
    while(m--)
    {
        long long x, y;
        cin >> x >> y;
        long long p = 0;
        if(x <= ar[n-1])
        {
            int m = bsearch(ar, 0, n-1, x);
            long long s = sum - ar[m];
            if(s < y)
            {
                p += y-s;
            }
            while(m > 0)
            {
                s = max(0, x - ar[m-1]) + max(0LL, y - sum + ar[m-1]);
                if(p > s)
                {
                    p = s;
                    m--;
                }
                else
                {
                    break;
                }
            }
        }
        else
        {
            int m = n-1;
            p += x - ar[m];
            long long s = sum - ar[m];
            if(s < y)
            {
                p += y-s;
            }
            while(m > 0)
            {
                s = x - ar[m-1] + max(0, y - sum + ar[m-1]);
                if(p > s)
                {
                    p = s;
                    m--;
                }
                else
                {
                    break;
                }
            }
        }
        cout << p << endl;
    }
}