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

    int t; cin >> t;
    while(t--) {
        int a, l, d, r, k;
        cin >> a >> d >> l >> r >> k;
        int curr = a;
        for(int i = 1; i <= k; i++) {
            if(curr>=l && curr<=r) curr = r+1;
            if(i<k) curr += d;
        }
        cout << curr << '\n';
    }
    return 0;
}