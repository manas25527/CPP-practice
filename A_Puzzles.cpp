#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> v(m);
    for(int i = 0; i < m; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    int min_diff = v[n-1] - v[0];
    for (int i = 1; i <= m-n; i++)
    {
        int diff = v[i+n-1] - v[i];
        if(diff < min_diff) min_diff = diff;
    }
    cout << min_diff;
    return 0;
}