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
        vector<int> freq(n+1, 0);
        for(int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            freq[x]++;
        }
        int any = 0, sing = 0;
        for(int i = 1; i <= n; i++) {
            if(freq[i]>1) any += freq[i];
            else if(freq[i]==1) sing++;
        }
        if(sing<=2) any+=sing;
        else any += 2;
        cout << any << '\n';
    }
    return 0;
}