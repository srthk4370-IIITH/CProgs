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
        vector<int> ar(n);
        vector<int> l, r;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        vector<char> C(n);
        for(int x=0; x<n; x++)
        {
            cin >> C[x];
            if(C[x] == 'B')
            {
                l.push_back(ar[x]);
            }
            else
            {
                r.push_back(ar[x]);
            }
        }
        sort(l.begin(), l.end());
        sort(r.begin(), r.end(), greater<int>());
        bool ok = true;
        for(int x=0; x<l.size() && ok; x++)
        {
            if(l[x] < x+1)
            {
                ok = false;
            }
        }
        for(int x=0; x<r.size() && ok; x++)
        {
            if(r[x] > n-x)
            {
                ok = false;
            }
        }
        if(ok)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
}