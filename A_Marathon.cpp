#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        vector <int> v(4);
        for (int j = 0; j < 4; j++)
        {
            cin >> v[j];
        }
        int timur = v[0];
        sort(v.begin(), v.end());
        int pos = -1;
        for (int j = 0; j < 4; j++)
        {
            if(v[j]==timur) {
                pos = j;
            }
        }
        cout << 3-pos << '\n';
    }
    return 0;
}