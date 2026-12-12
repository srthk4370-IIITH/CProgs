
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t1;
    cin >> t1;
    while(t1--)
    {
        string s, t;
        cin >> s;
        cin >> t;
        int l = s.length();
        if(s.length() < t.length())
        {
            cout << "NO\n";
            continue;
        }
        map<char, set<int>> e;
        map<char, set<int>> o;
        for(int x=0; x<l; x++)
        {
            if(x%2 == 0)
            {
                e[s[x]].insert(x);
            }
            else
            {
                o[s[x]].insert(x);
            }
        }
        l = t.length();
        bool ans = true;
        bool p = true;
        int i = 0;
        for(int x=0; x<l; x++)
        {
            char c = t[x];
            if(p)
            {
                auto y = e[c].lower_bound(i);
                if(y != e[c].end())
                {
                    i = *y + 1;
                    p = !p;
                }
                else
                {
                    ans = false;
                    break;
                }
            }
            else
            {
                auto y = o[c].lower_bound(i);
                if(y != o[c].end())
                {
                    i = *y + 1;
                    p = !p;
                }
                else
                {
                    ans = false;
                    break;
                }
            }
        }
        if(ans && (i%2 ^ s.length()%2) && (i != s.length()))
        {
            ans = false;
        }
        if(!ans)
        {
            ans= true;
            i = 1;
            p = false;
            for(int x=0; x<l; x++)
            {
                char c = t[x];
                if(p)
                {
                    auto y = e[c].lower_bound(i);
                    if(y != e[c].end())
                    {
                        i = *y + 1;
                        p = !p;
                    }
                    else
                    {
                        ans = false;
                        break;
                    }
                }
                else
                {
                    auto y = o[c].lower_bound(i);
                    if(y != o[c].end())
                    {
                        i = *y + 1;
                        p = !p;
                    }
                    else
                    {
                        ans = false;
                        break;
                    }
                }
            }
            if(ans && (i%2 ^ s.length()%2) && (i != s.length()))
            {
                ans = false;
            }
        }
        if(ans)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
    return 0;
}