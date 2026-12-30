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
    unordered_map<int, int> hash;
    int l = 0;
    ll count1 = 0LL, count2 = 0LL;
    for (int r = 0; r < n; r++)
    {
        hash[v[r]]++;
        while(hash.size()>k) {
            hash[v[l]]--;
            if(hash[v[l]]==0) hash.erase(v[l]);
            l++;
        }
        count1 += (r-l+1);
    }
    hash.clear(); l = 0;
    for (int r = 0; r < n; r++)
    {
        hash[v[r]]++;
        while(hash.size()>k-1) {
            hash[v[l]]--;
            if(hash[v[l]]==0) hash.erase(v[l]);
            l++;
        }
        count2 += (r-l+1);
    }
    cout << count1-count2;
    return 0;
}