#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int n;
    cin >> n;
    string s;
    cin >> s;
    long long int A = 0, B = 0, C = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if(s[i]=='A') A++;
        else if(s[i]=='B') B += A;
        else if(s[i]=='C') C += B;
    }
    cout << C;
    return 0;
}