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
        string a;
        cin >> a;
        map<double, int> m;
        int d = 0, k = 0;
        for(int x=0; x<n; x++)
        {
            if(a[x] == 'D')
            {
                d++;
            }
            else
            {
                k++;
            }
            if(k == 0)
            {
                cout << m[INT_MAX] + 1 << " ";
                m[INT_MAX]++;
            }
            else
            {
                cout << m[(((double)d)/k)] + 1 << " ";
                m[(((double)d)/k)]++;
            }
        }
        cout << endl;
    }
    return 0;
}