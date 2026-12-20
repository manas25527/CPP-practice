#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n), freq(1001, 0);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<int> ans;
    for (int i = n-1; i >= 0; i--)
    {
        freq[v[i]]++;
        if(freq[v[i]]==1) {
            ans.push_back(v[i]);
        }
    }
    cout << ans.size() << '\n';
    for (int i = ans.size()-1; i >= 0 ; i--)
    {
        cout << ans[i] << ' ';
    }
    
    return 0;
}