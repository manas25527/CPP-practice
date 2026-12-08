#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> h(n);
    for (int i = 0; i < n; i++)
    {
        cin >> h[i];
    }

    vector<int> prefix_max(n);
    prefix_max[0] = h[0];
    for (int i = 1; i < n; i++)
    {
        prefix_max[i] = max(prefix_max[i - 1], h[i]);
    }

    vector<int> suffix_max(n);
    suffix_max[n - 1] = h[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        suffix_max[i] = max(suffix_max[i + 1], h[i]);
    }

    long long water = 0;
    for (int i = 0; i < n; i++)
    {
        int water_level = min(prefix_max[i], suffix_max[i]);
        water += water_level - h[i];
    }

    cout << water << '\n';
    return 0;
}