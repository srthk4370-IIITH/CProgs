#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> ar(2*n);
    vector<int> ar1(2*n);
    for(int x=0; x<2*n; x++)
    {
        cin >> ar[x];
        ar1[x] = ar[x];
    }
    int c = 0;
    int min = INT_MAX;
    for(int x=0; x<n; x++)
    {
        if(is_sorted(ar.begin(), ar.end()))
        {
            min = c;
            break;
        }
        for(int y=0; y<2*n; y+=2)
        {
            int t= ar[y];
            ar[y] = ar[y+1];
            ar[y+1] = t;
        }
        c++;
        if(is_sorted(ar.begin(), ar.end()))
        {
            min = c;
            break;
        }
        for(int x=1; x<=n; x++)
        {
            int t = ar[x-1];
            ar[x-1] = ar[n+x-1];
            ar[n+x-1] = t;
        }
        c++;
    }
    c = 0;
    for(int x = 0; x<n; x++)
    {
        if(c>min)
        {
            break;
        }
        if(is_sorted(ar1.begin(), ar1.end()))
        {
            min = c;
            break;
        }
        for(int x=1; x<=n; x++)
        {
            int t = ar1[x-1];
            ar1[x-1] = ar1[n+x-1];
            ar1[n+x-1] = t;
        }
        c++;
        if(is_sorted(ar1.begin(), ar1.end()))
        {
            min = c;
            break;
        }
        for(int y=0; y<2*n; y+=2)
        {
            int t= ar1[y];
            ar1[y] = ar1[y+1];
            ar1[y+1] = t;
        }
        c++;
    }
    if(min != INT_MAX)
    {
        cout << min << endl;
    }
    else
    {
        cout << "-1\n";
    }
}