#include <bits/stdc++.h>
using namespace std;
int func(vector<int>& ar, long long sum, int s, int n)
{
    long long s1 = 0;
    for(int x=s; x<n; x++)
    {
        s1 += ar[x];
        if(s1 == sum)
        {
            if(x != n-1)
            {
                int r = func(ar, sum, x+1, n);
                if(r)
                {
                    return 1 + r;
                }
                else
                {
                    return 0;
                }
            }
            return 1;
        }
        else if(s1 > sum)
        {
            return 0;
        }
    }
    return 0;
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
        long long sum = 0;
        int max = 0;
        for(int x=0; x<n; x++)
        {
            sum += ar[x];
            int r = func(ar, sum, x+1, n);
            if(1+r > max)
            {
                max = 1+r;
            }
        }
        cout << n-max << endl;
    }
}