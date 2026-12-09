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
    for (int i = 1; i < n; i++)
    {
        v[i] = v[i-1] + v[i];
    }
    int a, b;
    for (int i = 0; i < q; i++)
    {
        cin >> a >> b;
        a--; b--;
        if(a==0) cout << v[b] << '\n';
        else cout << v[b] - v[a-1] << '\n';
    }
    
    return 0;
}