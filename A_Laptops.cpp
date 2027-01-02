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

    int n; cin >> n;
    vector<pair<int, int>> laptop(n);
    for(int i = 0; i < n; i++) cin >> laptop[i].first >> laptop[i].second;
    sort(all(laptop));
    bool check = false;
    for (int i = 1; i < n; i++)
    {
        if(laptop[i].second<laptop[i-1].second) {
            check = true;
            break;
        }
    }
    cout << ((check)?"Happy Alex":"Poor Alex");
    return 0;
}