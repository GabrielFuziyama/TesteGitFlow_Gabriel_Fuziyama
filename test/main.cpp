#include "bib.hpp"
#include <cassert>
#include <iostream>
#include <stdexcept>

void testarFatorial() {
    assert(calcularFatorial(0) == 1);
    assert(calcularFatorial(1) == 1);
    assert(calcularFatorial(5) == 120);

    bool excecaoLancada = false;
    try {
        calcularFatorial(-1);
    } catch (const std::invalid_argument&) {
        excecaoLancada = true;
    }
    assert(excecaoLancada);
}

void testarPrimo() {
    assert(!ehPrimo(-3));
    assert(!ehPrimo(0));
    assert(!ehPrimo(1));
    assert(ehPrimo(2));
    assert(ehPrimo(3));
    assert(!ehPrimo(4));
    assert(ehPrimo(13));
    assert(!ehPrimo(21));
}

int main() {
    testarFatorial();
    testarPrimo();
    std::cout << "Todos os testes passaram!" << std::endl;
    return 0;
}
