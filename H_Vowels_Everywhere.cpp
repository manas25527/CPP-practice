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

bool vow(char c) {
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();
    ll sum = 0LL;
    for (int i = 0; i < n; i++)
    {
        if(vow(s[i])) sum += 1LL*(n-i)*(i+1);
    }
    cout << sum;
    return 0;
}