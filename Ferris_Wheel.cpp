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
    sort(all(v));
    int counter = 0, l = 0, r = n-1;
    while(r>=l) {
        if(v[r]+v[l]<=k) {
            l++; r--;
        }
        else r--;
        counter++;
    }
    cout << counter;
    return 0;
}