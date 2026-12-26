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
    vi t(n), a(n);
    input(t);
    input(a);
    int rotation_counter = 0;
    int max_equal = 0; 
    while(rotation_counter<n) {
        int equal = 0;
        for(int i = 0; i < n; i++) {
            if(a[i]==t[i]) equal++;
        }
        max_equal = max(equal, max_equal);
        int temp = a[n-1];
        for (int i = n-2; i >= 0; i--)
        {
            a[i+1] = a[i];
        }
        a[0] = temp;
        rotation_counter++;
    }
    cout << max_equal;
    return 0;
}