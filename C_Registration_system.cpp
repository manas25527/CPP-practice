#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    map <string, int> hash;
    while(t--)
    {
        string a;
        cin >> a;
        if(hash[a]==0) {
            hash[a]++;
            cout<<"OK\n";
        }
        else {
            cout << a+to_string(hash[a]) << '\n';
            hash[a]++;
        }
    }
    return 0;
}