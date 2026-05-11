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

int main() {
    testarFatorial();
    std::cout << "Todos os testes passaram!" << std::endl;
    return 0;
}
