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
        vector<pair<int, int>> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x].first;
        }
        for(int x=0; x<n; x++)
        {
            cin >> ar[x].second;
        }
        sort(ar.begin(), ar.end());
        long long min = LLONG_MAX;
        long long sum = 0;
        for(int x=n-1; x>=0; x--)
        {
            sum += ar[x].second;
            if(sum >= ar[x].first)
            {
                min = max((long long)ar[x].first, sum - ar[x].second);
                break;
            }
        }
        if(min == LLONG_MAX)
        {
            min = sum;
        }
        cout << min << endl;
    }
}