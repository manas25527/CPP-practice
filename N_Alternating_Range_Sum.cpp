#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    for (int i = 1; i < n; i++)
    {
        if(i%2==0) v[i] = v[i] + v[i-1];
        else v[i] = v[i] - v[i-1];
    }
    for(int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l >> r;
        l--; r--;
        if(l==0) cout << v[r] << '\n';
        else cout << v[r] - v[l-1] << '\n';
    }
    return 0;
}