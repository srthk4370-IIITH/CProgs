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
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        vector<int> ans(n);
        ans[0] = 0;
        for(int x=1; x<n; x++)
        {
            ans[x] = ((ans[x-1] ^ ar[x-1]) | ar[x]) ^ ar[x];
        }
        for(int x=0; x<n; x++)
        {
            cout << ans[x] << " ";
        }
        cout << endl;
    }
    return 0;
}