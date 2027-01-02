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
    vll v(n);
    input(v);
    vll pre(n, 0), suff(n, 0), ans(n, 0);
    for(int i = 1; i < n; i++) {
        pre[i] = pre[i-1] + v[i-1];
        suff[n-1-i] = suff[n-i] + v[n-i];
    }
    for(int i = 0; i < n; i++) ans[i] = abs(pre[i]-suff[i]);
    output(ans);
    return 0;
}