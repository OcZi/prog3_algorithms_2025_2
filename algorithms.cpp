#include <cmath>
#include <iostream>





void my_int(int) {
    return;
}

void use_type(int b) {}


int max(int a, int b) {
    return a > b ? a : b;
}


template<typename T>
struct ConstantFunctor {
    T val;
    ConstantFunctor(T val) : val(val) {}

    T operator()(int, int) {
        return val;
    }
};



int main() {
    // Funtor
    auto funtor = ConstantFunctor<int>(30);

    // Lambda
    auto lambda = [](float base, float exp) mutable
    {
        return pow(base, exp); 
    };
    // Puntero a función
    void (*x)(int) = use_type;

    int (*my_fun)(int, int) = max;

    std::cout << max(10, 9) << std::endl;
    std::cout << funtor(10, 3) << std::endl;
}

