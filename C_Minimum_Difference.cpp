#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--)
    {
        int n, s;
        cin >> n >> s;
        if(n==1) cout << s;
        else
        {
            vi ans; ans.reserve(101);
            ll sum = 0;
            for (int i = 1; i <= n; i++)
            {
                ans.push_back(i);
                sum += i;
            }
            bool check = false;
            if(sum==s) check = true;
            else if(sum<s) {
                int rem = s-sum;
                if(rem<=n) {
                    for (int i = ans.size()-1; i >= 0; i--)
                    {
                        sum -= ans[i];
                        ans[i]++;
                        sum += ans[i];
                        if(s==sum) {
                            check = true;
                            break;
                        }
                    }
                }
                else if(rem>n) {
                    int add = rem/n;
                    for (int i = ans.size()-1; i >= 0; i--)
                    {
                        sum -= ans[i];
                        ans[i]+=add;
                        sum += ans[i];
                        if(s==sum) {
                            check = true;
                            break;
                        }
                    }
                }
                if(!check) {
                    for (int i = ans.size()-1; i >= 0; i--)
                    {
                        sum -= ans[i];
                        ans[i]++;
                        sum += ans[i];
                        if(s==sum) {
                            check = true;
                            break;
                        }
                    }
                }
            }
            if(check) for (int i = 0; i < n; i++)
            {
                cout << ans[i] << ' ';
            }
            else cout << -1;
        }
        cout << '\n';
    }
    return 0;
}