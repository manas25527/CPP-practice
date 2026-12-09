#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<vector<char>> v(n, vector<char>(n));
    for(int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> v[i][j];
        }
    }
    vector<int> pre(n*n, 0);
    for (int i = 0; i < n; i++)
    {
        if(v[i][0]=='*') pre[i*n] = 1;
        for (int j = 1; j < n; j++)
        {
            pre[(i*n)+j] = pre[(i*n)+j-1];
            if(v[i][j]=='*') pre[(i*n)+j]++;
        }
    }
    
    for (int i = 0; i < q; i++)
    {
        int y1, x1, y2, x2;
        cin >> y1 >> x1 >> y2 >> x2;
        x1--; y1--; x2--; y2--;
        y1 *= n; y2 *= n;
        long long sum = 0;
        for (int j = y1; j <= y2; j+=n)
        {
            sum += pre[j+x2];
            if(x1!=0) sum -= pre[j+x1-1];
        }
        cout << sum << '\n';
    }
    
    return 0;
}