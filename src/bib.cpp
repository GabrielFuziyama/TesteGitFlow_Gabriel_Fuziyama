#include "bib.hpp"
#include <stdexcept>

int calcularFatorial(int n) {
    if (n < 0) {
        throw std::invalid_argument("Nao existe fatorial de numero negativo");
    }

    int resultado = 1;
    for (int i = 2; i <= n; ++i) {
        resultado *= i;
    }
    return resultado;
}

bool ehPrimo(int n) {
    if (n < 2) {
        return false;
    }

    for (int divisor = 2; divisor * divisor <= n; ++divisor) {
        if (n % divisor == 0) {
            return false;
        }
    }
    return true;
}
