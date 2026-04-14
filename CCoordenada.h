#ifndef CCOORDENADA_H
#define CCOORDENADA_H

#include <bits\stdc++.h>
using namespace std;

class CCoordenada {
    protected:
        double x;
        double y;
        double z;

    public:
        CCoordenada(double x = 0.0, double y = 0.0, double z = 0.0) : x(x), y(y), z(z) {}

        double distancia_origen() const {
            return sqrt(x * x + y * y + z * z);}

        friend CCoordenada operator+(const CCoordenada& a, const CCoordenada& b) {
            return CCoordenada(a.x + b.x, a.y + b.y, a.z + b.z);}

        friend CCoordenada operator-(const CCoordenada& a, const CCoordenada& b) {
            return CCoordenada(a.x - b.x, a.y - b.y, a.z - b.z);}

        friend CCoordenada operator/(const CCoordenada& a, std::size_t n) {
            return CCoordenada(a.x / n, a.y / n, a.z / n);}};

#endif // CCOORDENADA_H