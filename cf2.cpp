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
        long long tot = 0;
        for(int x=0; x<n; x++)
        {
            int c;
            cin >> c;
            c -= x;
            if(!m.count(c))
            {
                m[c] = 1;
            }
            else
            {
                tot += m[c];
                m[c]++;
            }
        }
        cout << tot << endl;
    }
    return 0;
}