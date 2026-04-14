#include <iostream>
#include <bits/stdc++.h>
#include "core_numeric.h"
#include "CCoordenada.h"
using namespace std;

int main() {
    std::vector<double> v{1.0, 2.0, 3.0};
    auto m = core_numeric::mean(v); // Compila

    std::vector<double> data{1.0, 2.0, 3.0};
    auto var = core_numeric::variance(data); // Compila

    std::vector<CCoordenada> puntos = {CCoordenada(2,2,2), CCoordenada(4,4,4)};
    auto m_puntos = core_numeric::mean(puntos); // Compila

    // No compila
    // std::vector<std::string> data_str{"a", "b", "c"};
    // auto v_str = core_numeric::variance(data_str);

    /* Explicación
       Falla el concept Addable requerido por variance, debido a que un string
       no puede ser operado con fórmulas de varianza.
    */


    return 0;
}