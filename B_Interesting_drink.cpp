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
    sort(all(v));
    int t;
    cin >> t;
    while(t--)
    {
        int a;
        cin >> a;
        if(a==v[n-1]) cout << n << '\n';
        else if(a<v[0]) cout << 0 << '\n';
        else cout << upper_bound(all(v), a) - v.begin() << '\n';
    }
    return 0;
}