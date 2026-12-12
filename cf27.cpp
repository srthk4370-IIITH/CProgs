#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<long long> ar(n+1);
    ar[0] = 1;
    ar[1] = 1;
    for(int x=2; x<=n; x++)
    {
        ar[x] = x*ar[x-1];
    }
    long long ans = ar[n] / ((n/2)*(n/2)*2);
    cout << ans << endl;
}