#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for(int j = 0; j < t; j++)
    {
        int n, q;
        cin >> n >> q;
        vector<long long int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        for(int i = 1; i < n; i++) v[i] += v[i-1];
        long long int v_sum = v[n-1];
        for (int i = 0; i < q; i++)
        {
            long long int l, r, val;
            cin >> l >> r >> val;
            l--; r--;
            long long int sub_val = (l==0)? v[r]: v[r] - v[l-1];
            long long int sum = v_sum - sub_val + (val*(r-l+1));
            (sum%2!=0)? cout << "YES\n": cout << "NO\n";
        }
    }
    return 0;
}