#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
typedef long long ll;
typedef long double ld;

long long gcd(long long a, long long b)
{
    return b == 0 ? a : gcd(b, a % b);
}

long long lcm(long long a, long long b)
{
    return (a / gcd(a, b)) * b;
}

void solve()
{

}

int main()
{
    ll t;
    cin >> t;
    // precalculate();
    while (t--)
    {
        solve();
    }
}