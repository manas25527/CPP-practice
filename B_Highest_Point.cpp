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
    vll v(n);
    input(v);
    vll prefix(n+1, 0);
    for(int i = 0; i < n; i++) prefix[i+1] = prefix[i] + v[i];
    cout << *max_element(all(prefix));
    return 0;
}