#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, q;
    cin >> n >> m >> q;
    vector<vector<long long int>> v(n, vector<long long int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> v[i][j];
        }
    }
    vector<long long int> prefix_sum(n*m);
    for (int i = 0; i < n; i++)
    {
        prefix_sum[i*m] = v[i][0];
        for (int j = 1; j < m; j++)
        {
            prefix_sum[(i*m)+j] = prefix_sum[(i*m)+j-1] + v[i][j];
        }
    }
    for (int i = 0; i < q; i++)
    {
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;
        r1 *= m; r2 *= m;
        long long int sum = 0;
        for (int j = r1; j <= r2; j+=m)
        {
            sum += prefix_sum[j+c2];
            if(c1!=0) sum -= prefix_sum[j+c1-1];
        }
        cout << sum << '\n';
    }
    return 0;
}