#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("QUYENGOP.INP", "r", stdin);
    freopen("QUYENGOP.OUT", "w", stdout);
    #endif

    ll n; cin >> n;

    ll scp=0,tbth=n*(n+1)/2,ans,hs=1;
    
    while(hs*hs<=n){
        scp+=hs*hs;
        hs++;
    }
    ans=tbth-scp;
    cout << ans;
    
    return 0;
}