#include <bits/stdc++.h>
#define MOD 1000000007
using namespace std;
int main()
{
    int n, x, p;
    cin >> n >> x >> p;
    long long ans = 1;
    int l = x-1;
    int m = n-x;
    int f = 0, r = n;
    while(f<r)
    {
        int mid = (f+r)/2;
        if(mid == p)
        {
            f = mid+1;
        }
        else if(mid < p)
        {
        ans = ((ans%MOD)*l)%MOD;    
            l--;
            f = mid+1;
        }
        else
        {
            ans = ((ans%MOD)*m)%MOD;
            m--;
            r=mid;
        }
    }
    int sum = max(0, m) + max(0, l);
    for(int x=sum; x>1; x--)
    {
        ans = ((ans%MOD) * x)%MOD;
    }
    cout << ans << endl;
}