#include<bits/stdc++.h>
using namespace std;

string tachlayten(string s)
{
    string tmp = "";
    long i = s.size() - 1;
    while (i >= 0 && s[i] != ' ')
    {
        tmp = s[i] + tmp;
        --i;
    }
    return tmp;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("LOP.INP", "r", stdin);
    freopen("LOP.OUT", "w", stdout);
    #endif

    string s;
    while (getline(cin, s))
    {
        cout << tachlayten(s) << '\n';
    }
    return 0;
}