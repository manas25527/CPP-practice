#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define all(v) v.begin(), v.end()

int main()
{
    int n, tar;
    cin >> n >> tar;
    vi v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int max_len = 0, sum = 0, left = 0;
    for (int right = 0; right < n; right++)
    {
        sum += v[right];
        while(sum > tar) {
            sum -= v[left];
            left++;
        }
        if(sum<=tar) max_len = max(max_len, right-left+1);
    }
    cout << max_len;
    return 0;
}