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
        vector<multiset<int>> ar(5);
        for(int x=0; x<n; x++)
        {
            vector<int> c(5, 0);
            string a;
            cin >> a;
            int l = a.length();
            for(char ch : a)
            {
                c[ch-'a']++;
            }
            for(int y=0; y<5; y++)
            {
                ar[y].insert(l - 2*c[y]);
            }
        }
        int max = 0;
        for(int x=0; x<5; x++)
        {
            int i = 0;
            int l = 0;
            for(int p : ar[x])
            {
                if(l + p < 0)
                {
                    l += p;
                    i++;
                }
                else
                {
                    break;
                }
            }
            if(i > max)
            {
                max = i;
            }
        }
        cout << max << endl;
    }
    return 0;
}