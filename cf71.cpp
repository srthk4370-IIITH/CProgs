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
        if(n%2)
        {
            int p = 1;
            for(int x = n*(n-1)/2; x>0; x--)
            {
                cout << p << " ";
                p*=-1;
            }
            cout << endl;
        }
        else
        {
            for(int x=1; x<n; x++)
            {
                int p = 1;
                for(int y=x+1; y<=n; y++)
                {
                    if(x%2 && y == x+1)
                    {
                        cout << 0 << " ";
                    }
                    else
                    {
                        cout << p << " ";
                    }
                    p*=-1;
                }
            }
            cout << endl;
        }
    }
    return 0;
}