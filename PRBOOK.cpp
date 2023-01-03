#include<bits/stdc++.h>
using namespace std;

bool comp(const int a, const int b){
   return a > b;
}

void coutingsort(string s){
    int a[10]={0};
    for (int i=0; i<s.length(); i++)
        ++a[s[i]-'0'];

    for (int i=9; i>=0; i--)
        for (int j=1; j<=a[i]; ++j)
            cout << i;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("PRBOOK.INP", "r", stdin);
    freopen("PRBOOK.OUT", "w", stdout);
    #endif
    ios_base::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);

    string s;
    cin >> s;

    bool check=false;
    int t=0;

    for (int i=0; i<s.length(); i++){
        int a=s[i]-'0';
        if (a==0)
            check=true;
        t+=a;
    }

    if (check==false || t%3!=0){
        cout << -1;
        return 0;
    }

    coutingsort(s);

    return 0;
}