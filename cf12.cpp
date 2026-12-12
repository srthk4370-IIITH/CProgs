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
        for(int x=1; x<=n; x++)
        {
            nums.insert(x);
        }
        vector<int> ar;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            if(nums.find(a) != nums.end())
            {
                nums.erase(a);
            }
            else
            {
                ar.push_back(a);
            }
        }
        
    }
    return 0;
}