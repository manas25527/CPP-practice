#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    long long int sum = accumulate(v.begin(), v.begin()+k, 0LL);
    long long int min_sum = sum;
    int idx = 0;
    for(int i = 0; i < n-k; i++) {
        sum = sum - v[i] + v[i+k];
        if(sum<min_sum) {
            min_sum = sum;
            idx = i+1;
        }
    }
    cout << idx+1;
    return 0;
}