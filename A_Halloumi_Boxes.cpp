#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for(int j = 0; j < n; j++)
    {
        int m, k;
        cin >> m >> k;
        vector<int> v(m);
        for(int i = 0; i < m; i++)
        {
            cin >> v[i];
        }
        if(k>1) cout << "YES\n";
        else {
            if(is_sorted(v.begin(), v.end())) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}