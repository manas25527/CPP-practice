#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for(int j = 0; j < t; j++)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int len = 0, max_len = 0;
        for(int i = 0; i < n; i++) {
            if(v[i]==0) len++;
            else len = 0;
            max_len = max(max_len, len);
        }
        cout << max_len << '\n';
    }
    return 0;
}