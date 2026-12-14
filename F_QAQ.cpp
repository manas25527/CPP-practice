#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int q = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if(s[i]=='Q') q++;
    }
    int count = 0, ans = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if(s[i]=='Q') count++;
        if(s[i]=='A') ans+=(count*(q-count));
    }
    cout << ans;
    return 0;
}