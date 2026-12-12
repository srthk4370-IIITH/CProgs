#include <bits/stdc++.h>
using namespace std;
bool isPrime(long long n) {
    if (n <= 1) 
        return false;
    if (n == 2) 
        return true;
    if (n % 2 == 0) 
        return false;
    for (long long i = 3; i <= n / i; i += 2) 
    {
        if (n % i == 0) return false;
    }
    return true;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> ar(n);
        vector<int> p;
        long long ans = 0;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
            bool a = isPrime(ar[x]);
            if(a)
            {
                p.push_back(x);
            }
        }
        for(int x : p)
        {
            long long l = 0;
            for(int y = x-k; y>=0; y -= k)
            {
                if(ar[y] != 1)
                {
                    break;
                }
                l++;
            }
            long long r = 0;
            for(int y=x+k; y<n; y+=k)
            {
                if(ar[y] != 1)
                {
                    break;
                }
                r++;
            }
            ans += l + l*r + r;
        }
        cout << ans << endl;
    }
    return 0;
}