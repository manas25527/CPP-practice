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
    ll sum = v[0];
    ll max_sum = sum;
    for (int i = 1; i < n; i++)
    {
        sum = max((ll)v[i], sum+v[i]);
        max_sum = max(max_sum, sum);
    }
    cout << max_sum;
    return 0;
}