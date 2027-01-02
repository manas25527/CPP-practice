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

    int n, q;
    cin >> n >> q;
    vi v(n);
    input(v);
    vi freq(100001, 0), suffix(n, 0);
    suffix[n-1] = 1; freq[v[n-1]]++;
    for (int i = n-2; i >= 0; i--)
    {
        freq[v[i]]++;
        suffix[i] = suffix[i+1];
        if(freq[v[i]]==1) suffix[i]++;
    }
    for (int i = 0; i < q; i++)
    {
        int a; cin >> a;
        a--;
        cout << suffix[a] << '\n';
    }
    return 0;
}