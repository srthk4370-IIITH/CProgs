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
        string num;
        cin >> num;
        int i = 0, j = n-1;
        int tot = 0;
        while(i <= j)
        {
            if(num[i] == '0')
            {
                num[i] = '1';
                tot++;
            }
                i++;
            if(num[j] == '0')
            {
                num[j] = '1';
                tot++;
            }
                j--;
        }
        i = tot;
        if(i == 0)
        {
            cout << "DRAW\n";
            continue;
        }
        if(i == 1)
        {
            cout << "BOB\n";
            continue;
        }
        if(i%2 == 0)
        {
            cout << "BOB\n";
        }
        else
        {
            cout << "ALICE\n";
        }
    }
    return 0;
}