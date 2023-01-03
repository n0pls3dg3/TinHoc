#include<bits/stdc++.h>
using namespace std;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("DEMCHAN.INP", "r", stdin);
    freopen("DEMCHAN.OUT", "w", stdout);
    #endif

    long long a, b;
    cin >> a >> b;
    
    cout << (b / 6) - ((a + 5) / 6) + 1;

    return 0;
}