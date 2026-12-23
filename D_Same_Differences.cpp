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
        int n;
        cin >> n;
        vll v(n);
        for (int i = 1; i <= n; i++)
        {
            cin >> v[i-1];
            v[i-1]-=i;
        }
        sort(all(v));
        ll ans = 0, cnt = 1;
        for(int i = 1; i < n; i++) {
            if(v[i]==v[i-1]) cnt++;
            else {
                ans += (1LL*cnt*(cnt-1)/2);
                cnt = 1;
            }
        }
        ans += (1LL*cnt*(cnt-1)/2);
        cout << ans << '\n';
    }
    return 0;
}