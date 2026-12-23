#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--)
    {
        int n, k, q;
        cin >> n >> k >> q;
        vi v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }
        ll ans = 0LL; int len = 0;
        for (int i = 0; i < n; i++)
        {
            if(v[i]<=q) len++;
            else {
                if(len>=k) ans += ((1LL*(len-k+1)*(len-k+2))/2);
                len = 0;
            }
        }
        if(len>=k) ans += ((1LL*(len-k+1)*(len-k+2))/2);
        cout << ans << '\n';
    }
    return 0;
}