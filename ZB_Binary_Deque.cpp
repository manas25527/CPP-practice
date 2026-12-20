#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, tar;
        cin >> n >> tar;
        vector<int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int total_sum = accumulate(v.begin(), v.end(), 0);
        if(total_sum<tar) {
            cout << -1 << '\n';
            continue;
        }
        else if(total_sum==tar) {
            cout << 0 << '\n';
            continue;
        }
        int left = 0, current_sum = 0, max_len = 0;
        for (int right = 0; right < n; right++)
        {
            current_sum += v[right];
            while(current_sum > tar) {
                current_sum -= v[left];
                left++;
            }
            if(current_sum==tar) max_len = max(max_len, right-left+1);
        }
        
        cout << n-max_len << '\n';
    }
    return 0;
}