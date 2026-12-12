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
        int d = n-k;
        int p = 0;
        for(int x=1; x<k-d; x++)
        {
            cout << x << " ";
        }
        for(int x=k; x>=k-d; x--)
        {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}