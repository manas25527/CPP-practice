#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define all(v) v.begin(), v.end()

int main()
{
    int n, k;
    cin >> n >> k;
    vi v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    ll sum = 0;
    for (int i = 0; i < k; i++)
    {
        sum += v[i];
    }
    ll total_sum = sum;
    for (int i = 0; i < n-k; i++)
    {
        sum = sum - v[i] + v[i+k];
        total_sum += sum;
    }
    cout << fixed << setprecision(10) << (double)((double)(total_sum)/(n-k+1));
    return 0;
}