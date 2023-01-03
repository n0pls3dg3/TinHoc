#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("DPTICK.INP", "r", stdin);
    freopen("DPTICK.OUT", "w", stdout);
    #endif
    ios_base::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);

    int n; cin >> n;
    int t[n], r[n];

    for (int i=1; i<=n; ++i)
        cin >> t[i];
    for (int i=1; i<n; ++i)
        cin >> r[i];

    int tgmin[n];
    tgmin[1]=t[1];
    tgmin[2]=min((tgmin[1]+t[2]), r[1]);

    for (int i=3; i<=n; ++i)
        tgmin[i]=min((tgmin[i-1]+t[i]), (r[i-1] + tgmin[i-2]));

    cout << tgmin[n];

    return 0;
}