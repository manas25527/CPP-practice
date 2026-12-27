#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vb vector<bool>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()
#define input(arr) for(auto &x : arr)cin >> x
#define output(arr) for(auto &x : arr)cout << x << ' '

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vi v(n);
    input(v);
    const long mod = 1e9+7;
    vll prefix(n);
    prefix[0] = v[0] % mod;
    for (int i = 1; i < n; i++)
    {
        prefix[i] = (prefix[i-1] * (v[i]%mod))%mod;
    }
    vll suffix(n);
    suffix[n-1] = v[n-1] % mod;
    for (int i = n-2; i >= 0; i--)
    {
        suffix[i] = (suffix[i+1] * (v[i]%mod))%mod;
    }
    for (int i = 0; i < n; i++)
    {
        if(i==0) cout << suffix[1] << ' ';
        else if(i==n-1) cout << prefix[n-2] << ' ';
        else cout << ((prefix[i-1]%mod)*(suffix[i+1]%mod))%mod << ' ';
    }
    
    return 0;
}