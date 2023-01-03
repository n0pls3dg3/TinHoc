#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("TONGE.INP", "r", stdin);
    freopen("TONGE.OUT", "w", stdout);
    #endif

    double n, e = 1;
    long long i = 2;
    cin >> n;
    while (e <= n)
    {
        e = e + double(1) / (i * i);
        ++i;
    }
    cout << setprecision(9) << fixed << e;

    return 0;
}