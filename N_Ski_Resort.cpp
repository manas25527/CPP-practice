#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for(int j = 0; j < t; j++)
    {
        int n, k, q;
        cin >> n >> k >> q;
        vector<int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int r = 0, l = 0;
        while(r<n) {
            if(v[r]<q) r++;
            
        }
    }
    return 0;
}