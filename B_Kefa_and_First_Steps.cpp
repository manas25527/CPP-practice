#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int len = 1, max_len = len;
    for (int i = 0; i < n-1; i++)
    {
        if(v[i]<=v[i+1]) len++;
        else len = 1;
        max_len = max(len, max_len);
    }
    cout << max_len;
    return 0;
}