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

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vi v(n);
    input(v);
    sort(all(v));
    int count = 0;
    for (int i = 0; i < n-2; i++)
    {
        if(i>0 && v[i]==v[i-1]) continue;
        int l = i+1, r = n-1;
        while(l<r) {
            int sum = v[i] + v[l] + v[r];
            if(sum==0) {
                count++;
                l++; r--;
                while(l<r && v[l]==v[l-1]) l++;
                while(l<r && v[r]==v[r+1]) r--;
            }
            else if(sum<0) l++;
            else r--;
        }
    }
    cout << count;
    return 0;
}