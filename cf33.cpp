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
        string s;
        cin >> s;
        vector<int> a(n+1, 0);
        vector<int> b(n+1, 0);
        vector<int> c(n+1, 0);
        int a1 = 0, b1 = 0, c1 = 0;
        for(int x=0; x<n; x++)
        {
            char ch = s[x];
            if(ch == 'a')
            {
                a1++;
            }
            else if(ch == 'b')
            {
                b1++;
            }
            else
            {
                c1++;
            }
            a[x+1] = a1;
            b[x+1] = b1;
            c[x+1] = c1;
        }
        bool f = true;
        for(int x=2; x<=7 && f; x++)
        {
            for(int y=1; y<=n-x+1; y++)
            {
                if((b[y+x-1] - b[y-1] < a[y+x-1]-a[y-1]) && (c[y+x-1] - c[y-1] < a[y+x-1] - a[y-1]))
                {
                    cout << x << endl;
                    f = false;
                    break;
                }
            }
        }
        if(f)
        {
            cout << "-1\n";
        }
    }
    return 0;
}