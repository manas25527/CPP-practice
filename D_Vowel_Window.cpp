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
    int n = s.size(), k; cin >> k;
    int counter = 0;
    for(int i = 0; i < k; i++) if(vow(s[i])) counter++;
    int mx = counter;
    if(mx==k) cout << mx;
    else{
    for (int i = 0; i < n-k; i++)
    {
        if(vow(s[i])) counter--;
        if(vow(s[i+k])) counter++;
        mx = max(mx, counter);
        if(mx==k) break;
    }
    cout << mx;}
    return 0;
}