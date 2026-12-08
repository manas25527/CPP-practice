#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int left_sum = 0;
    int right_sum = 0;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='0') right_sum++;
    }
    int min_sum = right_sum;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='1') left_sum++;
        else right_sum--;
        min_sum = min(min_sum, left_sum+right_sum);
    }
    cout << min_sum;
    return 0;
}