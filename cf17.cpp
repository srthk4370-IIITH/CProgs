#include <bits/stdc++.h>
#define m 1000000007
using namespace std;
int main()
{
    long long n;
    cin >> n;
    long long ans = 6;
    long long start = 16;
    for(int x=1; x<n; x++)
    {
        ans = ((ans%m) * (start%m)) % m;
        start = ((start%m) * (start%m)) % m;
    }
    cout << ans << endl;
} 