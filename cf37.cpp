#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        unordered_map<long long, vector<int>> ar;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ar[a].push_back(x);
        }
        vector<int> final(n);
        vector<int> buffer(k);
        int i = 0;
        int y = 1;
        for(auto[key, v]: ar)
        {
            int l = v.size();
            for(int x=0; x<l; x++)
            {
                if(x < k)
                {
                    buffer[i++] = v[x];
                    if(i == k)
                    {
                        for(int z = 0; z<k; z++)
                        {
                            final[buffer[z]] = y++;
                        }
                        y=1;
                        i=0;
                    }
                }
                else
                {
                    final[v[x]] = 0;
                }
            }
        }
        for(int x = 0; x<i; x++)
        {
            final[buffer[x]] = 0;
        }
        for(int x=0; x<n; x++)
        {
            cout << final[x] << " ";
        }
        cout << endl;
    }
}