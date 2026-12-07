#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<long long int> quries(n, 0);
    int l, r;
    long long int x;
    for (int i = 0; i < q; i++)
    {
        cin >> l >> r >> x;
        l--; r--;
        quries[l] += x;
        if(r!=n-1) quries[r+1] -= x;
    }
    for (int i = 1; i < n; i++)
    {
        quries[i] = quries[i-1] + quries[i];
        v[i-1] += quries[i-1];
    }
    v[n-1] += quries[n-1];
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << ' ';
    }
    return 0;
}