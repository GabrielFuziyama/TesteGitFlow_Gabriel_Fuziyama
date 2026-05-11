#include "bib.hpp"
#include <iostream>

int main() {
    std::cout << "5! = " << calcularFatorial(5) << std::endl;
    std::cout << "13 eh primo? " << (ehPrimo(13) ? "sim" : "nao") << std::endl;
    return 0;
}
