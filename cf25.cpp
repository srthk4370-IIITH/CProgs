#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string a;
        cin >> a;
        if(a[1] == a[0])
        {
            a[1] = '*';
        }
        for(int x=2; x<a.length(); x++)
        {
            if(a[x-1] == a[x] || a[x-2] == a[x])
            {
                a[x] = '*';
            }
        }
        int n = 0;
        for(int x=0; x<a.length(); x++)
        {
            if(a[x] == '*')
            {
                n++;
            }
        }
        cout << n << endl;
    }
    return 0;
}