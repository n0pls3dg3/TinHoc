#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("BSBB.INP", "r", stdin);
    freopen("BSBB.OUT", "w", stdout);
    #endif

    int n; cin >> n;

    long long ans=0;
    for (int i = 1; i < n; ++i)
        ans+=(n-1)/i;

    cout << ans;

    return 0;
}
