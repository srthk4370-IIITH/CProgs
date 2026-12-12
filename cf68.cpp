#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    string s, t;
    cin >> s;
    cin >> t;
    string r = s;
    reverse(r.begin(), r.end());
    map<char, set<int>> m1, m2;
    for(int x=0; x<n; x++)
    {
        m1[s[x]].insert(x);
        m2[r[x]].insert(x);
    }
    int i = 0, j = 0;
    vector<pair<int, int>> ar(m);
    for(int x=0; x<m; x++)
    {
        char c1 = t[x];
        char c2 = t[m-1-x];
        ar[x].first = *(m1[c1].lower_bound(i));
        i = ar[x].first+1;
        ar[m-1-x].second = *(m2[c2].lower_bound(j));
        j = ar[m-1-x].second+1;
    }
    int max = 0;
    for(int x=0; x<m-1; x++)
    {
        if(n-1 - ar[x+1].second - ar[x].first > max)
        {
            max = n-1 - ar[x+1].second - ar[x].first;
        }
    }
    cout << max << endl;
    return 0;
}