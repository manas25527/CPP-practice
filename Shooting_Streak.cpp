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
        string s;
        cin >> s;
        int score = (s[0]=='1')?1:0;
        for (int i = 1; i < n; i++)
        {
            if(s[i]=='1') {
                score++;
                if(s[i-1]=='1') score++;
            }
        }
        cout << score << '\n';
    }
    return 0;
}