#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, q;
    cin >> n >> k >> q;
    vi cnt(200001, 0);
    for (int i = 0; i < n; i++)
    {
        int l, r;
        cin >> l >> r;
        cnt[l]++;
        cnt[r+1]--;
    }
    int active = 0;
    for (int i = 1; i <= 200000; i++)
    {
        active += cnt[i];
        cnt[i] = cnt[i - 1] + (active >= k ? 1 : 0);
    }
    for (int i = 0; i < q; i++)
    {
        int a, b;
        cin >> a >> b;
        cout << cnt[b] - cnt[a-1] << '\n';
    }
    
    return 0;
}