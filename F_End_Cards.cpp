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
    ll sam = 0, dina = 0;
    int c = 0, i = 0, j = n-1;
    while(c<n) {
        int mx = max(v[i], v[j]);
        if(mx==v[i]) i++;
        else if(mx==v[j]) j--;
        if(c%2==0) sam += mx;
        else dina += mx;
        c++;
    }
    cout << sam << ' ' << dina;
    return 0;
}