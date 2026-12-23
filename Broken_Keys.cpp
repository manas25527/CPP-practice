#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define po pop_out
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
        vector<bool> broken(26, true);
        int i = 0;
        while(i<n)
        {
            int j = i;
            while(j<n && s[i]==s[j]) j++;
            if((j-i)%2!=0) broken[s[i]-'a'] = false;
            i = j;
        }
        for(int i = 0; i < 26; i++)
        {
            if(broken[i]) cout << char('a' + i);
        }
        cout << '\n';
    }
    return 0;
}