#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        long long k;
        cin >> n >> k;
        vector<vector<int>> ar(n, vector<int>(3, 0));
        multiset<pair<long long, int>> s;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x][0] >> ar[x][1] >> ar[x][2];
            s.insert({(long long)ar[x][0] + ar[x][1] + ar[x][2], x});
        }
        long long least= (*(s.begin())).first;
        int c = 0;
        while(k > 0 && !s.empty())
        {
            auto [sum, x] = *(s.begin());
            least = sum;
            s.erase(s.begin());
            if(ar[x][0] <= ar[x][1] && ar[x][0] <= ar[x][2] && ar[x][1] <= ar[x][2])
            {
                if (ar[x][1]-ar[x][0] == 0 && ar[x][2]-ar[x][0] == 0 && ar[x][2]-ar[x][1] == 0)
                {
                    least = sum; 
                    k = 0;
                    break;
                }
                
                long long m = min(ar[x][1]-ar[x][0], min(ar[x][2]-ar[x][0], ar[x][2]-ar[x][1]));
                m = (m+1)*2;
                if(k >= m)
                {
                    k -= m;
                }
                else
                {
                    k = 0;
                    break;
                }
            }
            c++;
            if(!s.empty())
            {
                auto [s1, x1] = *(s.begin());
                long long m = (s1 - sum) * 1LL * c;
                if(k < m)
                {
                    least += (k/c);
                    k=0;
                    break;
                }
                else
                {
                    k -= m;
                    least = s1;
                }
            }   
        }
        if(k > 0)
        {
            least += (k/c);
        }
        cout << least << endl;
    }
    return 0;
}