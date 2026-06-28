// Miller-Rabin Primality Test — Test probabilístico de primalidad con testigos deterministas para n < 3.3 × 10²⁴.
// Complejidad: O(k log² n) — k rondas de testigos; determinista con conjunto fijo de bases.
#include <bits/stdc++.h>
using namespace std;

using u64 = uint64_t;
using u128 = __uint128_t;

u64 modpow(u64 a, u64 d, u64 m) {
    u64 r = 1;
    while (d) {
        if (d & 1) r = (u128)r * a % m;
        a = (u128)a * a % m;
        d >>= 1;
    }
    return r;
}

bool miller_rabin(u64 n) {
    if (n < 2) return false;
    for (u64 p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) {
        if (n % p == 0) return n == p;
    }
    u64 d = n - 1, s = 0;
    while ((d & 1) == 0) {
        d >>= 1;
        s++;
    }
    for (u64 a : {2ULL, 325ULL, 9375ULL, 28178ULL, 450775ULL, 9780504ULL, 1795265022ULL}) {
        if (a % n == 0) continue;
        u64 x = modpow(a, d, n);
        if (x == 1 || x == n - 1) continue;
        bool ok = false;
        for (u64 r = 1; r < s; r++) {
            x = (u128)x * x % n;
            if (x == n - 1) {
                ok = true;
                break;
            }
        }
        if (!ok) return false;
    }
    return true;
}

int main() {
    vector<long long> candidates = {2, 17, 100, 997, 1000000007, 1000000009};
    for (long long n : candidates)
        cout << n << (miller_rabin(n) ? " es primo" : " no es primo") << "\n";
}
