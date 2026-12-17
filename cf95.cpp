//2297C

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
        if(n == 1)
        {
            cout << 1 << endl;
        }
        else if(n == 2)
        {
            cout << 2 << endl;
        }
        else
        {
            n--;
            if(n%4 == 2)
            {
                cout << 0 << endl;
            }
            else if(n%4 == 1)
            {
                cout << 2 << endl;
            }
            else if(n%4 == 3)
            {
                cout << 1 << endl;
            }
            else
            {
                cout << 2 << endl;
            }
        }
    }
    /*int xr = 0;
    for(int x=0; x<=129; x++)
    {
        xr ^= x;
        cout << x << " : " << xr << endl;
    }*/
    return 0;
}