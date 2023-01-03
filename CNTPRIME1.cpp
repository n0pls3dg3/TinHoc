#include<bits/stdc++.h>
using namespace std;

bool prime[1000001 + 1];

void sieve()
{ 
    memset(prime, true, sizeof(prime));
    prime[1] = prime[0]=false ;
    for (int p = 2; p * p <= 1000000; p++) {
        if (prime[p] == true) {
            for (int i = p * p; i <= 1000000; i += p)
                prime[i] = false;
        }
    }
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("CNTPRIME1.INP", "r", stdin);
    freopen("CNTPRIME1.OUT", "w", stdout);
    #endif

    int t; cin >> t;
    sieve();
    while(t--){
        int a,b; cin >> a >> b;
        int cnt=0;
        for (int i=a; i<=b; ++i)
            if (prime[i]){
                cnt++;
            }
        cout << cnt << endl;
    }

    return 0;
}