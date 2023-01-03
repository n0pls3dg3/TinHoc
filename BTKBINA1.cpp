#include<bits/stdc++.h>
using namespace std;

long n;
void sinh(string &s)
{
    if (s.size() == n) cout << s << '\n';
    else
    {
        s = s + '0';
        sinh(s);
        s.pop_back();

        s = s + '1';
        sinh(s);
        s.pop_back();
    }
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("BTKBINA1.INP", "r", stdin);
    freopen("BTKBINA1.OUT", "w", stdout);
    #endif

    cin >> n;
    string s = "";
    sinh(s);

    return 0;
}