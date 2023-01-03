#include<bits/stdc++.h>
using namespace std;

int x,y;

void CHIAQUA(){
    int ucll = __gcd(x,y);

    int count = 2;

    for (int i=2; i<=sqrt(ucll); ++i){
        if (ucll%i == 0){
            count++;
            if (i*i != ucll) count++;
        }
    }
    cout << count;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("CHIAQUA.INP", "r", stdin);
    freopen("CHIAQUA.OUT", "w", stdout);
    #endif

    cin >> x >> y;

    CHIAQUA();

    return 0;
}