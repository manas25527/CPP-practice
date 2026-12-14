#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    vector<int> pre(n, 0);
    pre[0] = (int)(s[0] - 'a' + 1);
    for (int i = 1; i < n; i++)
    {
        pre[i] = pre[i-1] + (int)(s[i] - 'a' + 1);
    }
    for (int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l >> r;
        l--; r--;
        if(l==0) cout << pre[r] << '\n';
        else cout << pre[r] - pre[l-1] << '\n';
    }
    return 0;
}