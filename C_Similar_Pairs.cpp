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
        int n; cin >> n;
        vi v(n);
        int even_count = 0, odd_count = 0;
        for(int i = 0; i < n; i++) {
            cin >> v[i];
            if(v[i]%2==0) even_count++;
            else odd_count++;
        }
        bool check = false;
        if(even_count%2==0) check = true;
        else {
            sort(all(v));
            for (int i = 0; i < n-1; i++)
            {
                if(abs(v[i]-v[i+1])==1) {
                    check = true;
                    break;
                }
            }
        }
        cout << ((check)?"YES\n":"NO\n");
    }
    return 0;
}