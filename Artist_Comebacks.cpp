#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int comebacks = 0;
        for(int i = 1; i < n; i++)
        {
            if(v[i] != v[i-1]) {
                for(int j = 0; j < i-1; j++)
                {
                    if(v[i] == v[j]) {
                        comebacks++;
                        break;
                    }
                }
            }
        }
        cout << comebacks << '\n';
    }
    return 0;
}