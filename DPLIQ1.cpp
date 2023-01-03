#include<bits/stdc++.h>
using namespace std;

int main(){
    //freopen(".INP", "r", stdin);
    //freopen(".OUT", "w", stdout);

    int n; cin >> n;
    int a[n], dp[n]={1}, m=1;
    for(int &x : a) cin >> x;

    for (int i=1; i<n; ++i){
        dp[i]=1;
        for (int j=i-1; j>=0; --j)
            if (a[i]>a[j])
                dp[i]=max(dp[i],dp[j]+1);
        
        m=max(dp[i], m);
    }

    cout << m;

    return 0;
}