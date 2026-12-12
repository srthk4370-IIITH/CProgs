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
        vector<int> ar(n, 0);
        string s;
        cin >> s;
        stack<int> st;
        for(int x=0; x<n; x++)
        {
            char c = s[x];
            if(c == '1')
            {
                st.push(x);
            }
            else if(c == '2')
            {
                if(!st.empty())
                {
                    ar[st.top()] = 1;
                    st.pop();
                }
                else
                {
                    ar[x] = 1;
                }
            }
            else
            {
                ar[x] =1;
            }
        }
        int count = 0;
        for(int x=0; x<n; x++)
        {
            if(ar[x] == 0)
            {
                count++;
            }
        }
        cout << count << endl;
        for(int x=0; x<n; x++)
        {
            if(ar[x]==0)
            {
                cout << x+1 << " ";
            }
        }
        cout << endl;
    }
    return 0;
}