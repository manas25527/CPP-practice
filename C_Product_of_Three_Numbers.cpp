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
        int a = 1, b = 1, c = 1;
        for(int i = 2; i*i < n; i++) {
            if(n%i==0) {
                a = i; c = n/i;
                break;
            }
        }
        if(a==1) {
            cout << "NO\n";
            continue;
        }
        for(int i = a+1; i*i<c; i++) {
            if(c%i==0) {
                b = i; c = c/i;
                break;
            }
        }
        if(b==1) cout << "NO\n";
        else cout << "YES\n" << a << ' ' << b << ' ' << c << '\n';
    }
    return 0;
}