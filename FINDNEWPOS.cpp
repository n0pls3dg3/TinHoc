#include<bits/stdc++.h>
using namespace std;

long t,n,res=0;
long a[1000001];

bool cmp(int A, int B)
{
    return A > B;
}

long bsearch(long long k)
{
    long l = 0, r = n - 1, mid, RES = 0;
    while (l <= r)
    {
        mid = (l + r) / 2;
        if (a[mid] == k)
        {
            RES = mid; 
            r = mid - 1;
        }
        else
        {
            if (a[mid] > k) r = mid - 1;
            else l = mid + 1;
        }
    }
    return RES;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("FINDNEWPOS.INP", "r", stdin);
    freopen("FINDNEWPOS.OUT", "w", stdout);
    #endif
    ios_base::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);

    cin >> n >> t;

    --t;

    for (long &x : a) cin >> x;

    for (long i = 0; i < t; ++i) if (a[i] == a[t]) ++res;

    long long tmp = a[t];
    sort(a, a+n);

    cout << bsearch(tmp) + res + 1;

    return 0;
}