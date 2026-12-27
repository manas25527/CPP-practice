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
    long long int total_sum = 0LL;
    if(n%2!=0) {
        for(int i = 0; i < n; i++) {
            long long int count = 1LL*(i+1)*(n-i);
            if(i%2==0) total_sum += v[i]*((count/2)+1);
            else total_sum += v[i]*(count/2);
        }
    }
    else {
        for(int i = 0; i < n; i++) {
            long long int count = 1LL*(i+1)*(n-i);
            total_sum += v[i]*(count/2);
        }
    }
    cout << total_sum;
    return 0;
}