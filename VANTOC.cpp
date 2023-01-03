#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("VANTOC.INP", "r", stdin);
    freopen("VANTOC.OUT", "w", stdout);
    #endif

    double h; cin >> h;
    double ans = 9.8*sqrt(2*h/9.8);

    cout << fixed << setprecision(5) << ans;

    return 0;
}