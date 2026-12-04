#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, t;
    cin >> n >> t;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<long long int> prefixSum(n);
    prefixSum[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        prefixSum[i] = prefixSum[i-1] + v[i];
    }
    
    for (int j = 0; j < t; j++)
    {
        int l, r;
        cin >> l >> r;
        if(l==0) cout << prefixSum[r] << '\n';
        else cout << prefixSum[r] - prefixSum[l-1] << '\n';
    }
    
    return 0;
}