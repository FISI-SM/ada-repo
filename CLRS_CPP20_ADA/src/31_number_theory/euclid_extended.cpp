// Extended Euclidean Algorithm — Calcula gcd(a,b) y los coeficientes de Bézout (x,y) tal que ax + by = gcd(a,b).
// Complejidad: O(log(min(a,b))) — igual que el algoritmo de Euclides básico.
#include <bits/stdc++.h>
using namespace std;

long long extended_gcd(long long a, long long b, long long &x, long long &y) {
    if (!b) {
        x = 1;
        y = 0;
        return a;
    }
    long long x1, y1;
    long long g = extended_gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

int main() {
    long long a = 35, b = 15;
    long long x, y;
    long long g = extended_gcd(a, b, x, y);
    cout << "gcd(" << a << "," << b << ")=" << g << ", x=" << x << ", y=" << y << "\n";
    cout << "Verificacion: " << a << "*" << x << " + " << b << "*" << y << " = " << a*x+b*y << "\n";
}
