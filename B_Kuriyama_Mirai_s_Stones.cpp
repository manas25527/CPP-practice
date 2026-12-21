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

    int n;
    cin >> n;
    vll v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    vll pre1(n, 0);
    pre1[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        pre1[i] = pre1[i-1] + v[i];
    }
    sort(v.begin(), v.end());
    vll pre2(n, 0);
    pre2[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        pre2[i] = pre2[i-1] + v[i];
    }
    int t;
    cin >> t;
    while(t--)
    {
        int type, l, r;
        cin >> type >> l >> r;
        l--; r--;
        if(type==1) {
            if(l==0) cout << pre1[r] << '\n';
            else cout << pre1[r] - pre1[l-1] << '\n';
        }
        else if(type==2) {
            if(l==0) cout << pre2[r] << '\n';
            else cout << pre2[r] - pre2[l-1] << '\n';
        }
    }
    return 0;
}