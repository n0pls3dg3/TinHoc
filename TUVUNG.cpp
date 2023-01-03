#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool check(char a){
    if ((int)a == 97 || (int)a == 101 || (int)a == 105 || (int)a == 111 || (int)a == 117)
        return true;
    return false;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("TUVUNG.INP", "r", stdin);
    freopen("TUVUNG.OUT", "w", stdout);
    #endif

    ios_base::sync_with_stdio(false); cin.tie(NULL);

    string s; cin >> s;

    ll na=0,pu=0;

    for (int i=0; i<s.size(); ++i){
        if (check(s[i])) na++;
        else pu++;
    }
    ll ans=pu*na;
    
    cout << ans;

    return 0;
}