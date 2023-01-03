#include<bits/stdc++.h>
using namespace std;

long MIN(long a, long b, long c)
{
   if (a > b) a = b;
   if (a > c) a = c;
   return a;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("MaxofMin.INP", "r", stdin);
    freopen("MaxofMin.OUT", "w", stdout);
    #endif
    ios_base::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);

    long n;
    long a[3];
    cin >> n;

    if (n == 2) 
    {
        cin >> a[0] >> a[1];

        if (a[0] > a[1]) cout << a[1];
        else cout << a[0];

        return 0;
    }
    cin >> a[0] >> a[1] >> a[2];

    long max = MIN(a[0], a[1], a[2]);

    for (long i = 3, tmp; i < n; ++i)
    {
        cin >> a[i % 3];
        tmp = MIN(a[0], a[1], a[2]);

        if (max < tmp) max = tmp;
    }

    cout << max;

    return 0;
}