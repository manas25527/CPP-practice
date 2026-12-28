#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define vi vector<int>
#define vb vector<bool>
#define vll vector<long long int>
#define all(v) v.begin(), v.end()
#define input(arr) for(auto &x : arr)cin >> x
#define output(arr) for(auto &x : arr)cout << x << ' '

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;
    vi req(n), sze(m);
    input(req); input(sze);
    sort(all(req)); sort(all(sze));
    int i1 = 0, i2 = 0, counter = 0;
    while(i1<n && i2<m) {
        if(abs(req[i1] - sze[i2])<=k) {
            counter++;
            i1++; i2++;
        }
        else if(req[i1]-k>sze[i2]) i2++;
        else i1++;
    }
    cout << counter;
    return 0;
}