#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    fflush(stdout);
    vector<int> ar(n);
    long long sum = 0;
    long long ans;
    cout << "? " << 1 << " " << n << endl;
    cin >> sum;
    long long inisum = sum;
    fflush(stdout);
    for(int x=2; x<=n-1; x++)
    {
        cout << "? " << x << " " << n << endl;
        cin >> ans;
        ar[x-2] = sum - ans;
        sum = ans;
        fflush(stdout);
    }
    cout << "? 1 " << n-1 << endl;
    cin >> ans;
    fflush(stdout);
    ar[n-1] = inisum - ans;
    ar[n-2] = sum - ar[n-1];
    cout << "! ";
    for(int x=0; x<n; x++)
    {
        cout << ar[x] << " ";
    }
}