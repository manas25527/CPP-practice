#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, lim;
    cin >> n >> lim;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    int sum = 0;
    for(int i = 0; i < lim; i++) {
        if(v[i]<0) sum+=v[i];
        else break;
    }
    cout << abs(sum);
    return 0;
}