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

    string s;
    cin >> s;
    vll prefix(s.size(), 0);
    ll counter = 0;
    for (int i = 1; i < s.size(); i++)
    {
        if(s[i]==s[i-1]) counter++;
        prefix[i] = counter;
    }
    int t;
    cin >> t;
    while(t--)
    {
        int l, r;
        cin >> l >> r;
        l--; r--;
        if(l==0) cout << prefix[r] << '\n';
        else cout << prefix[r] - prefix[l] << '\n';
    }
    return 0;
}