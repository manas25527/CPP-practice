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
        string s;
        cin >> s;
        if(s[s.size()-1]=='L') cout << -1 << '\n';
        else {
            ll ans = 1;
            for (int i = s.size()-1; i >= 0; i--)
            {
                if(s[i]=='S') ans += (ans+1);
                else ans++;
            }
            cout << ans << '\n';
        }
    }
    return 0;
}