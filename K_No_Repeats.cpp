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
    unordered_map<int, int> hash;
    int max_len = 0, l = 0;
    for (int i = 0; i < n; i++)
    {
        hash[v[i]]++;
        while(hash[v[i]]>1) {
            hash[v[l]]--;
            l++;
        }
        max_len = max(max_len, i-l+1);
    }
    cout << max_len;
    return 0;
}