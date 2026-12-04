#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int a, b, c;
    cin >> a >> b >> c;
    cout << min((a+b+c)/3, a+b+c-max({a,b,c}));
}