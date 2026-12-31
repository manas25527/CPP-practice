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
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        vi freq(26, 0);
        for(int i = 0; i < n; i++) freq[(int)(s[i]-'a')]++;
        int odd_counter = 0;
        for(int i = 0; i < 26; i++) if(freq[i]%2!=0) odd_counter++;
        if(odd_counter<=k+1) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}