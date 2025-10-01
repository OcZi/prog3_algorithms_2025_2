#include <algorithm>
#include <iostream>
#include <iterator>
#include <ostream>
#include <vector>

/**
 * Método para obtener cadenas de strings con std::cin directo
 */
void old_input_string() {
    std::cout << "Escribe textos y detiene con Ctrl + D:";
    std::string base, arg;
    while (std::cin >> arg) base += arg;
    std::cout << base << std::endl;
}

void new_input_string() {
    std::cout << "Escribe textos y detiene con Ctrl + D 2:";
    std::istream_iterator<char> start(std::cin), end;
    std::string s{start, end};
    std::cout << s << std::endl;
}

/**
 * Método para imprimir elementos de un vector con std::out directo
 */
template<typename T>
void old_output_elements(std::vector<T> elements, const char* delimiter) {
    for (auto &elem : elements) {
        std::cout << elem << delimiter;
    }
}

template<typename T>
void new_output_elements(std::vector<T> elements, const char* delimiter) {
    std::ostream_iterator<T> out(std::cout, delimiter);
    std::copy(elements.begin(), elements.end(), out);
}

int main() {
    std::vector v = {10, 11, 12};
    new_output_elements(v, "\n");
    std::cout << std::endl;
    return 0;
}