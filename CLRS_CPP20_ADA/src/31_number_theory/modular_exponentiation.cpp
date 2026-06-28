// Modular Exponentiation — Calcula (base^exp) mod m eficientemente usando exponenciación por cuadrados sucesivos.
// Complejidad: O(log exp) — la mitad de los bits de exp determinan las multiplicaciones.
#include <bits/stdc++.h>
using namespace std;

long long mod_pow(long long a, long long e, long long m) {
    long long r = 1 % m;
    while (e) {
        if (e & 1) r = (__int128)r * a % m;
        a = (__int128)a * a % m;
        e >>= 1;
    }
    return r;
}

int main() {
    long long base = 2, exponent = 10, modulus = 1000;
    cout << base << "^" << exponent << " mod " << modulus << " = "
         << mod_pow(base, exponent, modulus) << "\n";
}
