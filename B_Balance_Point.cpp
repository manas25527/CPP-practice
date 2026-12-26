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
    ll leftSum = 0LL, rightSum = accumulate(v.begin()+1, v.end(), 0LL);
    if(leftSum==rightSum) cout << 1;
    else {
        bool check = true;
        for (int i = 0; i < n-1; i++)
        {
            leftSum += v[i];
            rightSum -= v[i+1];
            if(rightSum==leftSum) {
                cout << i+2;
                check = false;
                break;
            }
        }
        if(check) cout << -1;
    }
    return 0;
}