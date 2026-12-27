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
        ll sum = 0LL;
        while(n!=0) {
            int digit = (int)(n%10);
            sum += digit;
            n /= 10;
        }
        while(sum%10!=sum) {
            ll temp = sum;
            ll tempsum = 0LL;
            while(temp!=0) {
                int digit = (int)(temp%10);
                tempsum += digit;
                temp /= 10;
            }
            sum = tempsum;
        }
        cout << sum << '\n';
    }
    return 0;
}