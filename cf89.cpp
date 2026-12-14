//Div 2 C
#include <bits/stdc++.h>
using namespace std;

int search(vector<int>& ar, int f, int r, int s)
{
    if(r < f)
    {
        return -1;
    }
    int m = f + (r-f)/2;
    if(ar[m] >= s)
    {
        if(m == 0 || ar[m-1] < s)
        {
            return m;
        }
        else
        {
            return search(ar, f, m-1, s);
        }
    }
    else
    {
        return search(ar, m+1, r, s);
    }
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> ar(n);
        map<int, vector<int>> m;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        int last = 0;
        long long count = 0;
        for(int x=0; x<n; x++)
        {
            if(!m[ar[x]].empty())
            {
                int si = m[ar[x]].size();
                int l = search(m[ar[x]], 0, si-1, last);
                if(l != -1)
                {
                    count += (si - l);
                    last = m[ar[x]][si-1];
                }
            }
            m[ar[x]].push_back(x);
        }
        cout << count << endl;
    }
    return 0;
}