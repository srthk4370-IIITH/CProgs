#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b;
        cin >> a >> b;
        int  n = a+b;
        int f =  0, r = n-1;
        string ar;
        cin >> ar;
        bool flag = true;
        while(f <= r && flag)
        {
            char c1 = ar[f];
            char c2 = ar[r];
            if(f == r)
            {
                if(c1 == '?')
                {
                    if(a%2)
                    {
                        ar[f] = '0';
                        a--;
                    }
                    else if(b%2)
                    {
                        ar[f] = '1';
                        b--;
                    }
                    else
                    {
                        cout << "-1\n";
                        flag = false;
                        break;
                    }
                }
                else
                {
                    if((c1 == '0' && a>0))
                    {
                        a--;
                    }
                    else if(c1 == '1' && b>0)
                    {
                        b--;
                    }
                    else
                    {
                        cout << "-1\n";
                        flag = false;
                        break;
                    }
                }
            }
            else if(c1 != '?' && c2 !='?')
            {
                if(c1 != c2)
                {
                    cout << "-1\n";
                    flag = false;
                    break;
                }
                else
                {
                    if(c1-'0')
                    {
                        if(b >= 2)
                        {
                            b -= 2;
                        }
                        else
                        {
                            cout << "-1\n";
                            flag = false;
                            break;
                        }
                    }
                    else
                    {
                        if(a >= 2)
                        {
                            a -= 2;
                        }
                        else
                        {
                            cout << "-1\n";
                            flag = false;
                            break;
                        }
                    }
                }
            }
            else if(c1 == '?' && c2 == '?')
            {
                f++;
                r--;
                continue;
            }
            else if(c1 == '?')
            {
                if(c2 == '1' && b>=2)
                {
                    ar[f] = c2;
                    b -= 2;
                }
                else if(c2 == '0' && a>=2)
                {
                    ar[f] = c2;
                    a -= 2;
                }
                else
                {
                    cout << "-1\n";
                    flag =false;
                    break;
                }
            }
            else
            {
                if(c1 == '1' && b>=2)
                {
                    ar[r] = c1;
                    b -= 2;
                }
                else if(c1 == '0' && a>=2)
                {
                    ar[r] = c1;
                    a -= 2;
                }
                else
                {
                    cout << "-1\n";
                    flag =false;
                    break;
                }
            }
            f++;
            r--;
        }
        f = 0;
        r = n-1;
        if(flag)
        {
            while(f<=r)
            {
                char c1 = ar[f];
                char c2 = ar[r];
                if(c1 == '?' && c2 == '?')
                {
                    if(a>=2)
                    {
                        ar[f] = '0';
                        ar[r] = '0';
                        a -= 2;
                    }
                    else if(b >= 2)
                    {
                        ar[f] = '1';
                        ar[r] = '1';
                        b -= 2;
                    }
                    else
                    {
                        cout << "-1\n";
                        flag = false;
                        break;
                    }
                }
                f++;
                r--;
            }
            if(flag)
            {
                cout << ar << endl;
            }
        }
    }
}