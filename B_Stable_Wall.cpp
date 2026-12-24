#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vb vector<bool>
#define vc vector<char>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()
#define input(arr) for(auto &x : arr)cin >> x
#define output(arr) for(auto &x : arr)cout << x << ' '

bool cmp(string a, string b) {
    return count(a.begin(), a.end(), '#') > count(b.begin(), b.end(), '#');
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while(t--) {
        int n, m; cin >> n >> m;
        vector<string> wall(n);
        for(int i = 0; i < n; i++) cin >> wall[i];
        sort(wall.begin(), wall.end(), cmp);
        bool check = true;
        for (int i = 1; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if(wall[i][j] == '#' && wall[i-1][j] == '.') {
                    check = false;
                    break;
                }
            }
            if(!check) break;
        }
        if(check) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}