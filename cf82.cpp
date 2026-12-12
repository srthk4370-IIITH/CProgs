#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int tt = 0, o = 0;
        int l = s.size();
        int ar[l] = {0};
        ar[0] = 1;
        for(int x=1; x<l; x++)
        {
            if(s[x] == s[x-1])
            {
                ar[x] = ar[x-1] + 1;
            }
            else
            {
                ar[x] = 1;
                if(x != 1 && (ar[x-1] == 1 || ar[x-1] >= 3))
                {
                    if(ar[x-1] == 1)
                    {
                        o = 1;
                    }
                    else
                    {
                        tt = 1;
                    }
                }
            }
        }
        if(ar[l-1] >= 3)
        {
            tt = 1;
        }
        cout << 1 + tt + o << endl;
    }
    return 0;
}