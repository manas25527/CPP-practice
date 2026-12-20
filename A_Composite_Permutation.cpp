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
        if(a<=3) {
            cout << -1 << '\n';
            continue;
        }
        vector<int> ans;
        int even = (a%2==0)?a:a-1;
        int odd = (a%2==1)?a:a-1;
        for(int i = 1; i <= a; i++) {
            if(i%2==1) {
                ans.push_back(even);
                even-=2;
            }
            else {
                ans.push_back(odd);
                odd-=2;
            }
        }
        if(a%2==1) {
            ans[ans.size()-2] = 1;
            ans[ans.size()-1] = 3;
        }
        for(int i = 0; i < ans.size(); i++) {
            cout << ans[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}