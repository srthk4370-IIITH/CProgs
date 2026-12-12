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
        set<int> nums;
        multiset<int> in;
        for(int x=1; x<=n; x++)
        {
            nums.insert(x);
        }
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            if(nums.find(a) == nums.end())
            {
                in.insert(a);
            }
            else
            {
                nums.erase(a);
            }
        }
        int c = 0;
        for(auto it = in.begin(); it!=in.end(); it++)
        {
            int x = *it;
            bool f = false;
            for(auto i = nums.begin(); i != nums.end(); i++)
            {
                int y = *i;
                if(x < y)
                {
                    c = -1;
                    break;
                }
                if(x%(x-y) == y)
                {
                    c++;
                    f = true;
                    nums.erase(nums.find(y));
                    break;
                }
            }
            if(!f || c == -1)
            {
                c = -1;
                break;
            }
        }
        cout << c << "\n";
    }
    return 0;
}