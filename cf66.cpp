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
        set<int> s1;
        set<int> s2;
        for(int x=0; x<n; x++)
        {
            s1.insert(x+1);
            s2.insert(x+1);
            cin >> ar[x];
        }
        vector<int> min(n);
        vector<int> max(n);
        for(int x=0; x<n; x++)
        {
            auto it = s1.find(ar[x]);
            if(it != s1.end())
            {
                min[x] = *it;
                max[x] = *it;
                s1.erase(it);
                s2.erase(s2.find(ar[x]));
            }
            else
            {
                min[x] = *(s1.begin());
                s1.erase(s1.begin());
                max[x] = *(prev(s2.lower_bound(ar[x])));
                s2.erase(prev(s2.lower_bound(ar[x])));
            }
        }
        for(int x=0; x<n; x++)
        {
            cout << min[x] << " ";
        }
        cout << endl;
        for(int x=0; x<n; x++)
        {
            cout << max[x] << " ";
        }
        cout << endl;
    }
    return 0;
}