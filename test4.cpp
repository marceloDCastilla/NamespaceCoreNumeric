#include <iostream>
#include <bits/stdc++.h>
#include "core_numeric.h"
#include "CCoordenada.h"
using namespace std;

int main() {
    std::vector<double> v{1.0, 2.0, 3.0};
    auto r = core_numeric::transform_reduce(v, [](double x) {return x * x;
    }); // Compila

    // Clase CCoordenada y su metodo de distancia
    std::vector<CCoordenada> posiciones = {CCoordenada(3,4,0), CCoordenada(1,1,1)};
    auto total_distancia = core_numeric::transform_reduce(posiciones, [](const CCoordenada& c) {
        return c.distancia_origen(); // Compila
    });

    return 0;}