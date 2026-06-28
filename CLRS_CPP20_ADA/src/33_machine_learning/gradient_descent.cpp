// Gradient Descent — Minimiza una función convexa ajustando parámetros en la dirección del gradiente negativo.
// Complejidad: O(k) — k iteraciones; convergencia depende de la tasa de aprendizaje.
#include <bits/stdc++.h>
using namespace std;

double gradient_descent(double theta, double learning_rate, int iterations) {
    for (int i = 0; i < iterations; i++) {
        double grad = 2 * theta;
        theta -= learning_rate * grad;
    }
    return theta;
}

int main() {
    double initial_theta = 0.0;
    double learning_rate = 0.1;
    int    iterations    = 100;
    double theta = gradient_descent(initial_theta, learning_rate, iterations);
    cout << "theta optimo: " << theta << "\n";
}
