#include <bits/stdc++.h>
using namespace std;

void func(vector<int>& ar, vector<int>& dp, int f, int r, int d)
{
    if(f<=r)
    {
        int max = -1;
        int i = -1;
        for(int x=f; x<=r; x++)
        {
            if(ar[x] > max)
            {
                max = ar[x];
                i = x;
            }
        }
        dp[i] = d;
        func(ar, dp, i+1, r, d+1);
        func(ar, dp, f, i-1, d+1);
    }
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
        vector<int> dp(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        func(ar, dp, 0, n-1, 0);
        for(int x=0; x<n; x++)
        {
            cout << dp[x] << " ";
        }
        cout << endl;
    }
    return 0;
}