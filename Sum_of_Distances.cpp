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
        ll a, b, d;
        cin >> a >> b >> d;
        ll dist = abs(a-b);
        if(d<dist||(d-dist)%2!=0) cout << 0 << '\n';
        else if(d==dist) cout << dist+1 << '\n';
        else cout << 2 << '\n';
    }
    return 0;
}