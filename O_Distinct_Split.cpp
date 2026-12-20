#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a;
        cin >> a;
        string s;
        cin >> s;
        vector<bool> pre_seen(26, false), suff_seen(26, false);
        vector<int> prefix(a, 0), suffix(a, 0);
        for (int i = 0; i < a; i++)
        {
            if(i>0) {
                prefix[i] = prefix[i-1];
                suffix[a-1-i] = suffix[a-i];
            }
            if(!pre_seen[s[i]-'a']) {
                prefix[i]++;
                pre_seen[s[i]-'a'] = true;
            }
            if(!suff_seen[s[a-1-i]-'a']) {
                suffix[a-1-i]++;
                suff_seen[s[a-1-i]-'a'] = true;
            }
        }
        int ans = INT_MIN;
        for (int i = 0; i < a-1; i++)
        {
            ans = max(ans, prefix[i]+suffix[i+1]);
        }
        cout << ans << '\n';
    }
    return 0;
}