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
        unordered_map<int, int> m;
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
            m[ar[x]] = 2;
        }
        for(int x=1; x<n; x++)
        {
            if(ar[x-1] != ar[x])
            {
                m[ar[x-1]]++;
            }
        }
        for(int x=n-2; x>=0; x--)
        {
            if(ar[x+1] != ar[x])
            {
                m[ar[x+1]]++;
            }
        }
        m[ar[0]]--;
        m[ar[n-1]]--;
        set<int> s;
        for(auto[k, v] : m)
        {
            s.insert(v);
        }
        cout << *(s.begin())/2 << endl;
    }
}