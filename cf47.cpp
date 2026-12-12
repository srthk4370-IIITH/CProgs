#include <bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin >> q;
    int x = 1;
    set<pair<int, int>> order;
    set<pair<int, int>> price;
    while(q--)
    {
        int a;
        cin >> a;
        if(a == 1)
        {
            int b;
            cin >> b;
            order.insert({x, b});
            price.insert({b, -x});
            x++;
        }
        else if(a == 2)
        {
            auto [k, v] = *(order.begin());
            order.erase(order.begin());
            cout << k << " ";
            price.erase({v, -k});
        }
        else
        {
            auto [v, k] = *(prev(price.end()));
            price.erase(prev(price.end()));
            cout << -k << " ";
            order.erase({-k, v});
        }
    }
}