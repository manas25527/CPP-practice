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
    vector<long long int> prefix(n,0);
    prefix[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        prefix[i] = v[i]^prefix[i-1];
    }
    int a, b;
    for (int i = 0; i < q; i++)
    {
        cin >> a >> b;
        a--; b--;
        if(a==0) cout << prefix[b] << '\n';
        else cout << (prefix[b]^prefix[a-1]) << '\n';
    }
    
    return 0;
}