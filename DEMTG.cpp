#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("DEMTG.INP", "r", stdin);
    freopen("DEMTG.OUT", "w", stdout);
    #endif

    int d,n; cin >> d >> n;
    
    int D[max(d,n)+1], N[max(d,n)+1];
    D[0] = N[0] = 1;

    for (int i=1;i<=max(d,n);++i){
        D[i] = D[i-1]+i+1;
        N[i] = N[i-1]+1;
    }

    ll ans = D[d]*N[n];
    cout << ans;

    return 0;
}