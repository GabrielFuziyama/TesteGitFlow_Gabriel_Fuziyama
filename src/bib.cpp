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
