#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

int main()
{
    ll a, b, c, d, m, n, p, q;
    cin >> a >> b >> c >> d >> m >> n >> p >> q;
    ll tmp = pow(a,m)+pow(b,n)+pow(c,p)+pow(d,q);
    cout << tmp;
}