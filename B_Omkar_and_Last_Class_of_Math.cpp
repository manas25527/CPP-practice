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
        ll n;
        cin >> n;
        if(n%2==0) cout << n/2 << ' ' << n/2 << '\n';
        else {
            bool check = false;
            for (int i = 3; i*i <= n; i++)
            {
                if(n%i==0) {
                    cout << n/i << ' ' << n-(n/i) << '\n';
                    check = true;
                    break;
                }
            }
            if(!check) cout << 1 << ' ' << n-1 << '\n';
        }
    }
    return 0;
}