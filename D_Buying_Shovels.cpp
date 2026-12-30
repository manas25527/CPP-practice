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

    int t;
    cin >> t;
    while(t--)
    {
        ll n, k;
        cin >> n >> k;
        if(n<=k) cout << 1 << '\n';
        else {
            ll ans = 0;
            for (ll i = 1; i*i <= n; i++)
            {
                if(n%i==0) {
                    if(i<=k) ans = max(ans, i);
                    if(n/i<=k) ans = max(ans, n/i);
                }
            }
            cout << n/ans << '\n';
        }
    }
    return 0;
}