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
    vi ans; ans.reserve(n);
    ans.pb(v[0]);
    for (int i = 1; i < n; i++)
    {
        if(v[i]!=v[i-1]) ans.pb(v[i]);
    }
    cout << ans.size() << '\n';
    output(ans);
    return 0;
}