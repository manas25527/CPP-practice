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

    int n; ll s;
    cin >> n >> s;
    vi v(n);
    input(v);
    int l = 0, min_len = n+1;
    ll sum = 0LL;
    for (int r = 0; r < n; r++)
    {
        sum += v[r];
        while(sum >= s) {
            min_len = min(min_len, r-l+1);
            sum -= v[l];
            l++;
        }
    }
    if(min_len==n+1) cout << "0";
    else cout << min_len;
    return 0;
}