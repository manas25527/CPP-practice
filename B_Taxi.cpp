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
    vi freq(5, 0);
    for (int i = 0; i < n; i++) freq[v[i]]++;
    int ans = freq[4] + freq[3];
    int c31 = min(freq[3], freq[1]);
    freq[1] -= c31;
    int c22 = freq[2]/2;
    ans += c22;
    freq[2]-=2*c22;
    if(freq[2]>0) {
        ans += freq[2];
        freq[1] = max(0, freq[1]-(2*freq[2]));
    }
    ans += (freq[1]+3)/4;
    cout << ans;
    return 0;
}