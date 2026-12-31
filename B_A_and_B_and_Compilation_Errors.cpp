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

    int n; cin >> n;
    ll sum1 = 0LL;
    for (int i = 0; i < n; i++)
    {
        int x; cin >> x;
        sum1 += x;
    }
    ll sum2 = 0LL;
    for (int i = 0; i < n-1; i++)
    {
        int x; cin >> x;
        sum2 += x;
    }
    cout << sum1 - sum2 << '\n';
    ll sum3 = 0LL;
    for (int i = 0; i < n-2; i++)
    {
        int x; cin >> x;
        sum3 += x;
    }
    cout << sum2 - sum3;
    return 0;
}