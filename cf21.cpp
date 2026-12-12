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
        long long p = 1;
        int ans = 10000000;
        while(p < 1000000000000000000)
        {
            string t1 = to_string(n);
            string t2 = to_string(p);
            int sum = 0;
            while(t2 != "" && t1 != "")
            {
                int c = t1.find(t2[0]);
                if(c == -1)
                {
                    break;
                }
                else
                {
                    sum += c;
                    t1 = t1.substr(c+1);
                }
                t2 = t2.substr(1);
            }
            sum += t1.length() + t2.length();
            if(sum < ans)
            {
                ans = sum;
            }
            p *= 2;
        }
        cout << ans << endl;
    }
    return 0;
}