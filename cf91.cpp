//Div 2 B
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        if(k > n+1)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES\n";
            if(n == 1)
            {
                cout << 2 << endl;
                cout << "1 3" << endl;
            }
            else 
            {
                cout << n + 1 << endl;
                cout << "1 3 ";
                long long y = 6;
                for(int x=2; x<=n; x++)
                {
                    cout << y << " ";
                    y *= 2;
                }
                cout << endl;
            }
        }
    }
    return 0;
}