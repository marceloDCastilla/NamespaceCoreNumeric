#include <iostream>
#include <bits/stdc++.h>
#include "core_numeric.h"
#include "CCoordenada.h"
using namespace std;

int main() {
    std::vector<double> data{1.0, 2.7, 0.3};
    auto val_max = core_numeric::max(data); // Compila

    // No compilan
    // vector<string> data_str{"a", "b", "c"};
    // auto v_max = core_numeric::max(data_str);

    /* Explicación
       string no cumple con el concept Numero exigido por max.
    */

    // std::vector<CCoordenada> coords = {CCoordenada(1,1,1), CCoordenada(5,5,5)};
    // auto coord_max = core_numeric::max(coords);

    /* Explicacion
       No compila porque la clase CCoordenada no tiene sobrecargado el operador
       `>` ni `<`. El algoritmo `max` necesita comparar los elementos,
       por lo que el Concept lo bloquea.
    */

    return 0;
}