
#include <algorithm>
#include <iostream>
#include <iterator>
#include <ostream>
#include <string>
#include <utility>
#include <vector>


struct Persona {
    std::string nombre;
    int edad;
};

void exercise_1() {
    std::vector<Persona> v = { {"Juan", 17}, {"Felipe", 21}, {"María", 9} }; 

    auto comparator = [](Persona &a, Persona &b) {
        return a.edad < b.edad;
    };

    std::sort(v.begin(), v.end(), comparator);

    for (auto &e : v) {
        std::cout << e.nombre << ", " << e.edad << std::endl;
    }
}

void exercise_2() {
    std::vector<int> n = {10, 10, 5, 2, 1 , 1, 1, 1, 9};
    int count = std::count_if(n.begin(), n.end(), [](int a) {
        return a % 2 == 0;
    });
    std::cout << count << std::endl;
}

void exercise_3() {
    std::vector<std::pair<std::string, int>> v = { {"Juan", 17}, {"Felipe", 21}, {"María", 9} };
    std::vector<Persona> result(v.size());

    auto transformar = [](std::pair<std::string, int>& pair) {
        return Persona{pair.first, pair.second};
    };

    std::transform(v.begin(), v.end(), result.begin(), transformar);

    for (auto &e : result) {
        std::cout << e.nombre << ", " << e.edad << std::endl;
    }
}

int main() {
    exercise_3();
    return 0;
}