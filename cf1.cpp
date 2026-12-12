#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n,m,a,b;
        cin >> n >> m >> a >> b;
        long long x1 = 1;
        int  c= 0;
        for(int x = 1; x<m; x++)
        {
            x1 = x1+b;
            c++;
            if(x1%m == 1 && c%2==0)
            {
                break;
            }
        }
        long long y1 = 1;
        int d=0;
        for(int x=1; x<n; x++)
        {
            d++;
            y1 = y1+a;
            if(y1%n == 1 && d%2==0)
            {
                break;
            }
        }
        if(c!=m-1 || d!=n-1)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }        
    }
}