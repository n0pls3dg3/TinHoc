#include<bits/stdc++.h>
using namespace std;

int main(){
    //freopen(".INP", "r", stdin);
    //freopen(".OUT", "w", stdout);

    int n; cin >> n;
    int a[n]; long long m=1, mt[n];
    for(int &x : a) cin >> x;

    for (int i=0; i<n; ++i){
        mt[i]=a[i];
        for (int j=i-1; j>=0; --j)
            if (a[i]>=a[j]){
                mt[i]=max(mt[i],mt[j]+a[i]);
            }
        
        m=max(mt[i], m);
    }

    cout << m;

    return 0;
}