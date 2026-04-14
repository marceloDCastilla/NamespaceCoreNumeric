//
// Created by marce on 12/04/2026.
//

#ifndef TAREA2_CON_H
#define TAREA2_CON_H
#include <bits\stdc++.h>
using namespace std;

template <typename I>
concept Iterable = requires(I& i){
    begin(i);
    end(i);};

template <typename A>
concept Addable = requires(A a, A b){
    {a+b} -> same_as<A>;};

template <typename D>
concept Divisible = requires(D a, size_t b){
    {a/b} -> same_as<D>;};

template <typename N>
concept Numero = integral<N> || floating_point<N>;

namespace core_numeric {
    template <Iterable I>
    requires Addable<typename I:: value_type>
    auto sum(const I& container) {
        using T = typename I:: value_type;
        T result{};
        for (const auto& e : container) {
            result = result + e;}
        return result;}

    template <Iterable C>
    requires Divisible<typename C:: value_type>
    auto mean(const C& container) {
        using T = typename C:: value_type;
        auto suma = sum(container);
        auto tam = size(container);
        if constexpr(is_integral_v<T>) {
            return sum(container) / static_cast<double>(size(container));}
        else {return sum(container) / static_cast<double>(size(container));}}

    template <Iterable D>
    requires Addable<typename  D::value_type>
    auto variance(const D& container) {
        using T = typename D::value_type;
        auto mn = mean(container);
        auto sum_cuad = 0.0;
        for (const auto& e : container) {
            sum_cuad = sum_cuad + (e - mn)*(e - mn);}
        return sum_cuad/static_cast<double>(size(container));}

    template <Iterable A>
    requires Numero<typename A::value_type>
    auto max(const A& container) {
        auto maximo = *begin(container);
        for (const auto& e : container) {
            if (e > maximo) {
                maximo = e;}}
        return maximo;}

    template <Iterable E, typename Fun>
    auto transform_reduce(const E& container, Fun f) {
        using F = decltype(f(*begin(container)));
        F suma{};
        for (const auto& e : container) {
            suma = suma + f(e);}
        return suma;}

    template <Numero ...A>
    auto sum_variadic(A ...argu) {
        return (... + argu);}

    template <Numero ...A>
    auto mean_variadic(A ...argu) {
        size_t tam = sizeof...(argu);
        return ((... + argu)/static_cast<double>(tam));}

    template <Numero ...A>
    auto variance_variadic(A ...argu) {
        auto mn = mean_variadic(argu...);
        auto sum_cuad = 0.0;
        ((sum_cuad = sum_cuad + (argu - mn) * (argu - mn)), ...);
        return sum_cuad / static_cast<double>(sizeof...(argu));}

    template <Numero A, Numero ...B>
    auto max_variadic(A uno, B ...otro) {
        auto mx = uno;
        ((mx = std::max(mx, otro)), ...);
        return mx;}}



#endif //TAREA2_CON_H