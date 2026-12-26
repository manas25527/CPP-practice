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

    int len;
    cin >> len;
    string s1, s2;
    cin >> s1 >> s2;

    int n = 0, t = 0, b = 0;
    for (int i = 0; i < len; i++) {
        int nn = max({n, t, b});
        int nt = 0;
        if (s1[i] == '.') nt = max(n, b) + 1;
        int nb = 0;
        if (s2[i] == '.') nb = max(n, t) + 1;
        n = nn; t = nt; b = nb;
    }
    cout << max({n, t, b}) << '\n';
    return 0;
}