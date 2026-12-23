#include <iostream>
#include <list>
#include <iterator>
using namespace std;

template <typename T>
void showStructure(const T &structure)
{
    for (const auto &x : structure)
    {
        cout << x << " ";
    }
    cout << endl;
}

/*
Ascendente1. Escribir una funcion void ascendente1(list<int> &L, list<list<int>> &LL)
que, dada una lista L, genera una lista de listas LL de
tal forma de que cada sublista es ascendente.
*/

void ascendente1(list<int> &L, list<list<int>> &LL)
{
    list<int> aux;
    for (auto it = L.begin(); it != L.end(); it++)
    {
        auto nextit = next(it);
        aux.push_back(*it);
        if (nextit != L.end() && *it > *nextit)
        {
            LL.push_back(aux);
            aux.clear();
        }
    }
    if (!aux.empty())
        LL.push_back(aux);
}

int main()
{
    list<int> L = {1, 3, 5, 4, 10, 2, 7, 8, 1};
    list<list<int>> LL;

    showStructure(L);
    ascendente1(L, LL);
    cout << "Las sublistas son: " << endl;
    for (const auto &l : LL)
    {
        showStructure(l);
    }

    return 0;
}