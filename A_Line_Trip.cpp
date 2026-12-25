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

    int t;
    cin >> t;
    while(t--)
    {
        int n, x;
        cin >> n >> x;
        vi v(n);
        input(v);
        int max_diff = v[0];
        for(int i = 1; i < n; i++) {
            int diff = v[i] - v[i-1];
            if(diff > max_diff) max_diff = diff;
        }
        cout << max(2*(x-v[n-1]), max_diff) << '\n';
    }
    return 0;
}