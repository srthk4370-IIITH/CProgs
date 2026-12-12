#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    multiset<pair<int, int>> s;
    for(int x=0; x<n; x++)
    {
        int a, b;
        cin >> a >> b;
        s.insert({a, 1});
        s.insert({b, -1});
    }
    int c = 0;
    int max = -1;
    int maxy= -1;
    for(auto x = s.begin(); x != s.end(); x++)
    {
        c += x->second;
        if(c > max)
        {
            max = c;
            maxy = x->first;
        }
    }
    cout << maxy << " " << max << endl;
    return 0;
}