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
    vll prefix1(n);
    prefix1[0] = v[0];
    for(int i = 1; i < n; i++) prefix1[i] = v[i]+prefix1[i-1];
    sort(all(v));
    vll prefix2(n);
    prefix2[0] = v[0];
    for(int i = 1; i < n; i++) prefix2[i] = v[i]+prefix2[i-1];
    int t;
    cin >> t;
    while(t--)
    {
        int type, l, r;
        cin >> type >> l >> r;
        l--; r--;
        if(type==1) {
            if(l==0) cout << prefix1[r] << '\n';
            else cout << prefix1[r] - prefix1[l-1] << '\n';
        }
        else if(type==2) {
            if(l==0) cout << prefix2[r] << '\n';
            else cout << prefix2[r] - prefix2[l-1] << '\n';
        }
    }
    return 0;
}