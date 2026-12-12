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
        multiset<int> ar;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ar.insert(a);
        }
        long long a = 0;
        long long b = 0;
        bool c = true;
        for(auto i = ar.rbegin(); i!=ar.rend(); i++)
        {
            int x = *i;
            if(c && x%2 == 0)
            {
                a += x;
            }
            else if(!c && x%2)
            {
                b += x;
            }
            c = !c;
        }
        if(a == b)
        {
            cout << "Tie\n";
        }
        else if(a > b)
        {
            cout << "Alice\n";
        }
        else
        {
            cout << "Bob\n";
        }
    }
}