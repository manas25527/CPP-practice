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

    int n, m;
    cin >> n >> m;
    vi v1(n), v2(m);
    input(v1); input(v2);
    set<int> appear;
    for (int i = 0; i < n; i++)
    {
        appear.insert(v1[i]);
    }
    set<int> ans;
    for (int i = 0; i < m; i++)
    {
        if(appear.count(v2[i])) ans.insert(v2[i]);
    }
    cout << ans.size() << '\n';
    output(ans);
    return 0;
}