#include <bits/stdc++.h>
using namespace std;
int search(vector<int>& ar, int f, int r, int x)
{
    if(f <= r)
    {
        int m = f + (r-f)/2;
        if(ar[m] > x && (ar[m-1] <= x || x == 0))
        {
            return m;
        }
        else if(ar[m] <= x)
        {
            return search(ar, m+1, r, x);
        }
        else
        {
            return search(ar, f, m-1, x);
        }
    }
    return ar.size();
}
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
        sort(ar.begin(), ar.end());
        long long ans = 0;
        for(int x=0; x<n; x++)
        {
            long long d = search(ar, x+1, n-1, ar[x]+2);
            d = d-(x+1);
            ans += (d * (d-1))/2;
        }
        cout << ans << endl;
    }
    return 0;
}