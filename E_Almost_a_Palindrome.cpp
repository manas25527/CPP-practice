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

bool palindrome(string &s, int l, int r) {
    while(l<r) {
        if(s[l]!=s[r]) return false;
        l++; r--;
    }
    return true;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int n = s.size();
        int i = 0, j = n-1;
        bool check = true;
        while(i<j) {
            if(s[i]==s[j]) {
                i++; j--;
            }
            else if(s[i]!=s[j]) {
                check = palindrome(s, i+1, j) || palindrome(s, i, j-1);
                break;
            }
        }
        cout << ((check)?"YES\n":"NO\n");
    }
    return 0;
}