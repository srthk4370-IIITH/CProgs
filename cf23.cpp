#include <bits/stdc++.h>
using namespace std;

int bsearchl(vector<int>& ar, int f, int r, int l)
{
    if(f > r)
    {
        return -1;
    }
    int m = f + (r-f)/2;
    if(ar[m] >= l && (m == f || ar[m-1] < l))
    {
        return m;
    }
    else if(ar[m] >= l)
    {
        return bsearchl(ar, f, m-1, l);
    }
    else
    {
        return bsearchl(ar, m+1, r, l);
    }
}

int bsearchr(vector<int>& ar, int f, int r, int l)
{
    if(f > r)
    {
        return -1;
    }
    int m = f + (r-f)/2;
    if(ar[m] > l && (m == f || ar[m-1] <= l))
    {
        return m;
    }
    else if(ar[m] > l)
    {
        return bsearchr(ar, f, m-1, l);
    }
    else
    {
        return bsearchr(ar, m+1, r, l);
    }
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, l ,r;
        cin >> n >> l >> r;
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        sort(ar.begin(), ar.end());
        long long ans = 0;
        for(int x=0; x<n-1; x++)
        {
            int l1 = l - ar[x];
            int l2 = r - ar[x];
            l1 = bsearchl(ar, x+1, n-1, l1);
            l2 = bsearchr(ar, x+1, n-1, l2);
            l2 = l2==-1 ? n:l2;
            if(l1 != -1)
            {
                ans += (l2-l1) >= 0 ? (l2-l1):0;;
            }
        }
        cout << ans << endl;
    }
}