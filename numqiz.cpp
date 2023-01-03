#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("NUMQUIZ.INP", "r", stdin);
    freopen("NUMQUIZ.OUT", "w", stdout);
    #endif

    int n; cin >> n;
    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a+n);

    int pm[n], sum=a[0];
    pm[0]=a[0];

    for (int i=1; i<n; ++i){
        pm[i] = a[i]-a[i-1];
        sum+=pm[i];
    }

    cout << sum;

    return 0;
}