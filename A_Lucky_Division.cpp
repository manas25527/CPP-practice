#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    bool check = false;
    for (int i = 1; i <= n; i++)
    {
        bool ans = true;
        int temp = i;
        while(temp>0) {
            int l = temp%10;
            if(l!=4 && l!=7) {
                ans = false;
                break;
            }
            temp /= 10;
        }
        if(ans && n%i==0) {
            check = true;
            break;
        }
    }
    if(check) cout << "YES";
    else cout << "NO";
    return 0;
}