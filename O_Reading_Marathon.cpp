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

    int n, k;
    cin >> n >> k;
    vi v(n);
    input(v);
    ll sum = 0LL;
    int max_len = 0, l = 0;
    for (int right = 0; right < n; right++)
    {
        sum += v[right];
        while(sum > k) {
            sum -= v[l];
            l++;
        }
        if(sum<=k) max_len = max(max_len, right-l+1);
    }
    cout << max_len;
    return 0;
}