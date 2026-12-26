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
    int sum = accumulate(v.begin(), v.begin()+k, 0);
    int min_sum = sum;
    int idx = 0;
    for (int i = 0; i < n-k; i++)
    {
        sum = sum - v[i] + v[i+k];
        if(min_sum>sum) {
            min_sum = sum;
            idx = i+1;
        }
    }
    cout << idx+1;
    return 0;
}