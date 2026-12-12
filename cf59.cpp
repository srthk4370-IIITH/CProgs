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
        int z = -1;
        for(int x=0; x<n; x++)
        {
            if(s[x] == '0')
            {
                z = x;
                break;
            }
        }
        if(z >= n/2)
        {
            cout << "1 " << z+1 << " 1 " << z << endl;
        }
        else if(z == -1)
        {
            cout << "1 " << n/2 << " 2 " << (n/2)+1 << endl;
        }
        else
        {
            cout << z+1 << " " << n << " " << z+2 << " " << n << endl;
        }
    }
}