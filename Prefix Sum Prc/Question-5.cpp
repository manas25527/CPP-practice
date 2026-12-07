#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector <long long int> prefix(n, 1), suffix(n, 1);
    prefix[0] = v[0]; suffix[n-1] = v[n-1];
    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i-1]*v[i];
        suffix[n-1-i] = suffix[n-i]*v[n-1-i];
    }
    for (int i = 0; i < n; i++)
    {
        if(i==0) cout << suffix[1] << ' ';
        else if(i==n-1) cout << prefix[n-2] << ' ';
        else {
            cout << prefix[i-1]*suffix[i+1] << ' ';
        }
    }
    
    return 0;
}