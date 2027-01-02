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
        vi v(n);
        input(v);
        bool check = true;
        for (int i = 0; i < n; i++)
        {
            if(v[i]%2!=v[0]%2) {
                check = false;
                break;
            }
        }
        if(!check) sort(all(v));
        output(v);
        cout << '\n';
    }
    return 0;
}