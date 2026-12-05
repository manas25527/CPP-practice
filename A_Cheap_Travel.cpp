#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, a, b;
    cin >> n >> m >> a >> b;
    long long int sum = 0;
    int temp = n;
    while(temp>0) {
        if(temp>m || a>=b) {
            sum += b;
            temp-=m;
        }
        else if(b>a) {
            sum += a;
            temp--;
        }
    }
    if(n>m && sum>(a*n)) sum = a*n;
    if(m>=n && sum>b) sum = b;
    cout << sum;
    return 0;
}