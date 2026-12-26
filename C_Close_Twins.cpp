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

    int t;
    cin >> t;
    while(t--)
    {
        
        int n, k;
        cin >> n >> k;
        vi v(n);
        input(v);
        map<int, int> hash;
        bool check = false;
        for (int i = 0; i < n; i++)
        {
            if(hash.count(v[i])) {
                if(i-hash[v[i]]<=k) {
                    check = true;
                    break;
                }
            }
            hash[v[i]] = i;
        }
        cout << (check?"YES\n":"NO\n");
    }
    return 0;
}