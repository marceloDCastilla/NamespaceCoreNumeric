#include <iostream>
#include <bits/stdc++.h>
#include "core_numeric.h"
#include "CCoordenada.h"
using namespace std;

int main() {
    vector<int> v{1, 2, 3};
    auto suma_int = core_numeric::sum(v); //Compila

    vector<CCoordenada> coordenadas = {CCoordenada(1,1,1), CCoordenada(2,2,2)};
    auto suma_coord = core_numeric::sum(coordenadas); // Compila

    //No compila
    // std::vector<std::string> words{"Hola", "Mundo"};
    // auto suma_str = core_numeric::sum(words);

    /* Explicación:
    Falla el concept Addable porque string no es un tipo numérico, no se
    puede sumar aritmeticamente, lo que exige estrictamente nuestro concet.
    */

    return 0;}
