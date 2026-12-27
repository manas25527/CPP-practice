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
    vi h(n);
    input(h);
    int l = 0, r = n-1;
    ll ans = 0LL;
    while(r>l) {
        ll water = 1LL*(r-l)*min(h[l], h[r]);
        ans = max(ans, water);
        if(h[l]>h[r]) r--;
        else l++;
    }
    cout << ans;
    return 0;
}