#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<long long> l(n);
        vector<long long> r(n);
        long long sum = 0;
        int num = 0;
        for(int x=0; x<n; x++)
        {
            if(s[x] == '*')
            {
                l[x] = sum;
                num++;
                continue;
            }
            sum += num;
            l[x] = sum;
        }
        sum  = 0;
        num = 0;
        for(int x=n-1; x>=0; x--)
        {
            if(s[x] == '*')
            {
                r[x] = sum;
                num++;
                continue;
            }
            sum += num;
            r[x] = sum;
        }
        long long min = LLONG_MAX;
        for(int x =0 ; x<n; x++)
        {
            if(l[x] + r[x] < min)
            {
                min = l[x] + r[x];
            }
        }
        cout << min << endl;
    }
}