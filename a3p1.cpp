#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000000 + 7;
const long long MOD2 = 1000000000 + 9;
const long long base = 131;
const long long base2 = 31;

long long hashS(const string &s) {
    long long h = 0;
    for (int x = 0; x < s.size(); x++) 
    {
        h = (h * base + s[x]) % MOD;
    }
    return h;
}

long long hashS2(const string &s) {
    long long h = 0;
    for (int x = 0; x < s.size(); x++) 
    {
        h = (h * base2 + s[x]) % MOD2;
    }
    return h;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<string> a(n), b(m);
    vector<long long> ha(n), hb(m);
    vector<long long> ha2(n), hb2(m);
    for(int i = 0; i < n; i++) 
    {
        cin >> a[i];
        ha[i] = hashS(a[i]);
        ha2[i] = hashS2(a[i]);
    }
    for(int i = 0; i < m; i++) 
    {
        cin >> b[i];
        hb[i] = hashS(b[i]);
        hb2[i] = hashS2(b[i]);
    }
    int f = 0;
    int r = min(n, m);
    int ans = 0;
    while(f <= r)
    {
        int mid = f + (r - f) / 2;
        unordered_set<long long> s;
        unordered_set<long long> s2;
        long long power = 1;
        long long power2 = 1;
        for(int i = 0; i < mid; i++)
        {
            power = (power * base) % MOD;
            power2 = (power2 * base2) % MOD2;
        }
        long long hash = 0;
        long long hash2 = 0;
        for (int i = 0; i < n; i++) 
        {
            hash = (hash * base + ha[i]) % MOD;
            hash2 = (hash2 * base2 + ha2[i]) % MOD2;
            if (i >= mid) 
            {
                hash = (hash - ha[i-mid] * power % MOD + MOD) % MOD;
                hash2 = (hash2 - ha2[i-mid] * power2 % MOD2 + MOD2) % MOD2;
            }
            if (i >= mid-1) 
            {
                s.insert(hash);
                s2.insert(hash2);
            }
        }
        hash = 0;
        hash2 = 0;
        bool ok = false;
        for (int i = 0; i < m; i++) 
        {
            hash = (hash * base + hb[i]) % MOD;
            hash2 = (hash2 * base2 + hb2[i]) % MOD2;
            if (i >= mid) 
            {
                hash = (hash - hb[i-mid] * power % MOD + MOD) % MOD;
                hash2 = (hash2 - hb2[i-mid] * power2 % MOD2 + MOD2) % MOD2;
            }
            if (i >= mid-1) 
            {
                if (s.count(hash) && s2.count(hash2)) 
                {
                    ok = true;
                    break;
                }
            }
        }
        if(ok)
        {
            ans = mid;
            f = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
        s.clear();
        s2.clear();
    }

    cout << ans << endl;
}