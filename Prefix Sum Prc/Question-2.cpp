// Approach-1
    /*
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    vector<long long int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<long long int> prefixSum(n);
    prefixSum[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        prefixSum[i] = prefixSum[i-1] + v[i];
    }
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            if(i==0) if(prefixSum[j]==k) count++;
            else if(prefixSum[j] - prefixSum[i-1]==k) count++;
        }
    }
    cout << count;
    return 0;
}
    */

// Approach-2
    /*
#include <bits/stdc++.h>
using namespace std;

long long mergeCount(vector<long long>& pref, vector<long long>& temp, int left, int right, long long k)
{
    if (left >= right) return 0;

    int mid = left + (right - left) / 2;
    long long count = 0;

    count += mergeCount(pref, temp, left, mid, k);
    count += mergeCount(pref, temp, mid + 1, right, k);

    // Count cross-pairs: pref[j] - pref[i] == k  =>  pref[i] == pref[j] - k
    // Both [left..mid] and [mid+1..right] are sorted ascending.
    int lo = left, hi = left;
    for (int j = mid + 1; j <= right; j++)
    {
        long long target = pref[j] - k;
        while (lo <= mid && pref[lo] < target) lo++;
        while (hi <= mid && pref[hi] <= target) hi++;
        count += (hi - lo);
    }

    // Standard merge step
    int i = left, j = mid + 1, idx = left;
    while (i <= mid && j <= right)
    {
        if (pref[i] <= pref[j]) temp[idx++] = pref[i++];
        else temp[idx++] = pref[j++];
    }
    while (i <= mid) temp[idx++] = pref[i++];
    while (j <= right) temp[idx++] = pref[j++];

    for (int p = left; p <= right; p++) pref[p] = temp[p];

    return count;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    cin >> n >> k;

    vector<long long> pref(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;
        pref[i + 1] = pref[i] + x;
    }

    vector<long long> temp(n + 1);
    cout << mergeCount(pref, temp, 0, n, k) << '\n';

    return 0;
}
    */
   