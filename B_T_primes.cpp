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

    int lim = (int)(1e6);
    vb prime(lim+1, true);
    for(int i = 2; i*i<=lim; i++) {
        if(prime[i]) for(int j = i*i; j<=lim; j+=i) prime[j] = false;
    }
    int t;
    cin >> t;
    while(t--)
    {
        long long a; cin >> a;
        if(a==1) {
            cout << "NO\n";
            continue;
        }
        ll root = (ll)(sqrt(a));
        if(root*root==a && prime[root]) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}