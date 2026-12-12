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
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        long long sum = 0;
        sort(ar.begin(), ar.end());
        int f = n-1;
        while(k > 0)
        {
            int n1 = ar[f];
            int n2 = ar[f-k];
            for(int x = f-k; x<f-1; x++)
            {
                ar[x] = ar[x+1];
            }
            sum += n2 / n1;
            k--;
            f -= 2;
        }
        while(f >= 0)
        {
            sum += ar[f--];
        }
        cout << sum << endl;
    }
}