#include <bits/stdc++.h>
using namespace std;

int GCD(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<int> pre(n, 0);
    pre[0] = v[0];
    for (int i = 0; i < n; i++)
    {
        pre[i] = GCD(pre[i-1], v[i]);
    }

    vector<int> suff(n, 0);
    suff[n-1] = v[n-1];
    for (int i = n-2; i >= 0; i--)
    {
        suff[i] = GCD(suff[i+1], v[i]);
    }
    int maxgcd = INT_MIN, ans = 0;
    for (int i = 0; i < n; i++)
    {
        if(i==0) ans = suff[1];
        else if(i==n-1) ans = pre[n-2];
        else ans = GCD(suff[i+1], pre[i-1]);
        maxgcd = max(ans, maxgcd);
    }
    cout << maxgcd << '\n';
    return 0;
}