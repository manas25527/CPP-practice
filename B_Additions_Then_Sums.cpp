#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q1, q2;
    cin >> n >> q1 >> q2;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<long long int> quries(n, 0);
    int l, r;
    long long int x;
    for (int i = 0; i < q1; i++)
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
    for (int i = 1; i < n; i++)
    {
        v[i] = v[i-1] + v[i];
    }
    for (int i = 0; i < q2; i++)
    {
        cin >> l >> r;
        l--; r--;
        if(l==0) cout << v[r] << '\n';
        else cout << v[r] - v[l-1] << '\n';
    }
    
    return 0;
}