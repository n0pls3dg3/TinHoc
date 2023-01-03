#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("MATRAN.INP", "r", stdin);
    freopen("MATRAN.OUT", "w", stdout);
    #endif

    int m,n; cin >> m >> n;
    double a[m][n];
    for (int i=0; i<m; ++i){
        double MAX=0;
        for (int j=0; j<n; ++j){
            cin >> a[i][j];
            MAX=max(a[i][j], MAX);
        }
        cout << setprecision(2) << fixed << MAX << endl;
    }

    return 0;
}