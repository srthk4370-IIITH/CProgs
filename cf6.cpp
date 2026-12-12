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
        int k;
        cin >> k;
        if(n%2 == 0)
        {
            n /= 2;
            if(n%2 == 0)
            {
                cout << n << " ";
                n /= 2;
                cout << n << " " << n << endl;
            }
            else
            {
                n--;
                cout << n << " " << n << " " << 2 << endl;
            }
        }
        else
        {
            cout << n/2 << " " << n/2 << " " << 1 <<endl; 
        }
    }
    return 0;
}