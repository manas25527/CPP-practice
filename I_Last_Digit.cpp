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
        ll a, n;
        cin >> a >> n;
        if(n==0) {
            cout << 1 << '\n';
            continue;
        }
        int num = (int)(a%10);
        int exp = (n%4==0)?4:(int)(n%4);
        cout << (int)(pow(num, exp))%10 << '\n';
    }
    return 0;
}