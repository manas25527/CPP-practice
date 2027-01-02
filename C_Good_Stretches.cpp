#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vf vector<float>
#define vb vector<bool>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()
#define input(arr) for(auto &x : arr)cin >> x
#define output(arr) for(auto &x : arr)cout << x << ' '

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k, t;
    cin >> n >> k >> t;
    vi v(n);
    input(v);
    ll sum = accumulate(v.begin(), v.begin()+k, 0LL);
    int counter = (sum>=t*k)?1:0;
    for (int i = 0; i < n-k; i++)
    {
        sum = sum - v[i] + v[i+k];
        if(sum>=t*k) counter++;
    }
    cout << counter;
    return 0;
}