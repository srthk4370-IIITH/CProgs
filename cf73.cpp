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
        map<int, int> m;
        long long sum = 0;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            sum += a;
            m[x+1] = a;
        }
        multiset<int, greater<>> s;
        map<int, int> m1;
        for(int x=1; x<n; x++)
        {
            int a, b;
            cin >> a >> b;
            m1[a]++;
            m1[b]++;
        }
        for(auto[k, v]: m1)
        {
            while(v > 1)
            {
                s.insert(m[k]);
                v--;
            }
        }
        int i = 1;
        cout << sum << " ";
        for(int x: s)
        {
            if(i == n-1)
            {
                break;
            }
            i++;
            sum += x;
            cout << sum << " ";
        }
        cout << endl;
    }
    return 0;
}