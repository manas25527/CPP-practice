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
        ll a;
        cin >> a;
        ll even_place = a / 2;
        ll odd = (a%2 == 0)? a/2 : (a/2)+1;
        ll p1 = 1, base = 4, exp = even_place;
        while(exp > 0) {
            if(exp & 1) p1 = (p1 * base) % mod;
            base = (base * base) % mod;
            exp /= 2;
        }
        ll p2 = 1; base = 5; exp = odd;
        while(exp > 0) {
            if(exp%2!=0) p2 = (p2*base)%mod;
            base = (base*base)%mod;
            exp /= 2;
        }
        cout << (p1*p2)%mod << '\n';
    }
    return 0;
}