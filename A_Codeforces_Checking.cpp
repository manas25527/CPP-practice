#include <bits/stdc++.h>
using namespace std;

bool check(char c) {
    return (c=='c' || c=='o' || c=='d' || c=='e' || c=='f' || c=='r' || c=='s');
}

int main()
{
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        char a;
        cin >> a;
        if(check(a)) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}