#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

const int MAX = 1e5 + 1;

vector<long long>fact(MAX, 0);
vector<long long>invFact(MAX, 0);

long long mod(long long x)
{
    return ((x % MOD + MOD) % MOD);
}
long long add(long long a, long long b)
{
    return mod(mod(a) + mod(b));
}
long long mul(long long a, long long b)
{
    return mod(mod(a) * mod(b));
}

long long modPow(long long base, long long exp, int mod)
{
    long long result = 1;
    while (exp > 0)
    {
        if (exp % 2)
            result = result * base % mod;
        base = base * base % mod;
        exp /= 2;
    }
    return result;
}

int countBits(unsigned int n) {
    if (n == 0) return 1; // edge case
    return 32 - __builtin_clz(n); // for 32-bit integers
}

void precompute()
{
    fact[0] = invFact[0] = 1;
    for (int i = 1; i < MAX; i++)
    {
        fact[i] = fact[i - 1] * i % MOD;
    }
    invFact[MAX - 1] = modPow(fact[MAX - 1], MOD - 2, MOD);
    for (int i = MAX - 2; i >= 1; i--)
    {
        invFact[i] = invFact[i + 1] * (i + 1) % MOD;
    }
}

long long nCr(int n, int r)
{
    if (r < 0 || r > n)
        return 0;
    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}


int mod_of_repunit(int len, int mod) {
    int result = 0;
    for (int i = 0; i < len; ++i)
        result = (result * 10 + 1) % mod;
    return result;
}