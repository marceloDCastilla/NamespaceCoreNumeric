#include <iostream>
#include <bits/stdc++.h>
#include "core_numeric.h"
#include "CCoordenada.h"
using namespace std;

int main() {
    // Compilan
    auto s1 = core_numeric::sum_variadic(1, 2, 33, 4);
    auto s2 = core_numeric::mean_variadic(0.1, 2.0, 3.0, 4.0);
    auto s3 = core_numeric::variance_variadic(1, 2, 3, 4);
    auto s4 = core_numeric::max_variadic(1.0, 2.7, 3.0, 4.0);

    // No compila
    // auto error_var = core_numeric::sum_variadic(1, "Texto", 3.5);

    /* Explicacion:
       Falla porque viola el Concept Numero al introducir un string entre los números.
       Las fold expressions no saben cómo sumar un texto a un entero.
    */

    return 0;
}