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
        n += 2;
        multiset<int> ar;
        int max = -1;
        long long sum = 0;
        for(int x =0 ;x<n; x++)
        {
            int a;
            cin >> a;
            ar.insert(a);
            sum += a;
            if(max < a)
            {
                max = a;
            }
        }
        sum -= max;
        auto it = ar.find(max);
        ar.erase(it);
        bool f = false;
        for(auto x = ar.rbegin(); x!=ar.rend(); x++)
        {
            int y = *x;
            if(sum - y == y || sum - y == max)
            {
                f = true;
                ar.erase(ar.find(y));
                break;
            }
        }
        if(f)
        {
            for(auto it = ar.begin(); it!=ar.end(); it++)
            {
                cout << *it << " ";
            }
            cout << endl;
        }
        else
        {
            cout << "-1\n";
        }
    }
}