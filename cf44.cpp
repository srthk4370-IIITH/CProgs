#include <bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    cin >> st;
    int l = st.length();
    int f = (int)st[0] - 64;
    int s = (int)st[1] - 64;
    bool a = true;
    for(int x=2; x<l; x++)
    {
        int y = (int)st[x] - 64;
        int sum = f + s - 1;
        if(sum > 26)
        {
            sum -= 26;
        }
        if(y != sum)
        {
            a = false;
            break;
        }
        f = s;
        s = sum;
    }
    if(a)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}