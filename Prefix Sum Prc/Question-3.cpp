#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<long long int> v(n, 0LL);
    for(int i = 0; i < q; i++)
    {
        int l, r;
        long long int val;
        cin >> l >> r >> val;
        v[l] += val;
        if(r!=n-1) v[r+1] -= val;
    }
    for (int i = 1; i < n; i++)
    {
        v[i] = v[i-1] + v[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << ' ';
    }
    return 0;
}