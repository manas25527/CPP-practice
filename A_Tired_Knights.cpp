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
        int n;
        cin >> n;
        vi v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }
        int mx = *max_element(v.begin(), v.end());
        if(mx==v[0]||mx==v[n-1]) cout << mx-1 << '\n';
        else cout << mx-2 << '\n';
    }
    return 0;
}