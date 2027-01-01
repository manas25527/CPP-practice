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

    const ll mod = 1e9+7;
    int t;
    cin >> t;
    while(t--)
    {
        int a, b; cin >> a >> b;
        ll ans = 1LL;
        while(b>0) {
            if(b%2==1) ans = ((ans%mod)*(a%mod))%mod;
            a = ((a%mod)*(a%mod))%mod;
            b/=2;
        }
        cout << ans << '\n';
    }
    return 0;
}