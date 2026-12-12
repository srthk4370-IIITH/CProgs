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
        unordered_map<int, int> ar;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ar[a]++;
        }
        multiset<int> s;
        for(auto [k, v]: ar)
        {
            s.insert(v);
        }
        while(s.size() > 1)
        {
            int a = *(s.begin());
            s.erase(s.begin());
            int b = *(s.rbegin());
            s.erase(prev(s.end()));
            a--;
            b--;
            if(a > 0)
            {
                s.insert(a);
            }
            if(b > 0)
            {
                s.insert(b);
            }
        }
        if(s.size() == 0)
        {
            cout << 0 << endl;
        }
        else
        {
            cout << *(s.begin()) << endl;
        }
    }
    return 0;
}