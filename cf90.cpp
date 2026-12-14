//Div 2 A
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
        vector<int> ar(n+1);
        ar[x] = 1
        int count = 0;
        for(int x=1; x<=n; x++)
        {
            char c = s[x];
            if(c == s[x-1])
            {
                ar[x] = ar[x-1] + 1;
            }
            else
            {
                ar[x] = 1;
                if(ar[x-1] > 1)
                {
                    count++;
                }
            }
        }
        if(ar[n] > 1)
        {
            count++;
        }
        cout << count << endl;
    }
    return 0;
}