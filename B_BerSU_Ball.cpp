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

    int n;
    cin >> n;
    vi boys(n);
    input(boys);
    int m;
    cin >> m;
    vi girls(m);
    input(girls);
    sort(all(boys)); sort(all(girls));
    int i = 0, j = 0, counter = 0;
    while(i<n && j<m) {
        int diff = abs(boys[i]-girls[j]);
        if(diff<2) {
            counter++;
            j++; i++;
        }
        else if(boys[i]<girls[j]) i++;
        else j++;
    }
    cout << counter;
    return 0;
}