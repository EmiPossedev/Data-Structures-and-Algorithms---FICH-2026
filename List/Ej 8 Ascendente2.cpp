#include <iostream>
#include <list>
#include <vector>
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
Escribir una función void ascendente2(list<int> &L, vector<list<int>> &VL)
que, dada una lista L, genera un vector de listas VL de tal forma
de que cada sublista es ascendente.
*/

void ascendente2(list<int> &L, vector<list<int>> &VL)
{
    list<int> aux;
    for (auto it = L.begin(); it != L.end(); it++)
    {
        auto nextit = next(it);
        aux.push_back(*it);
        if (nextit != L.end() && *it > *nextit)
        {
            VL.push_back(aux);
            aux.clear();
        }
    }
    if (!aux.empty())
        VL.push_back(aux);
}

int main()
{
    list<int> L = {1, 3, 5, 4, 10, 2, 7, 8, 1};
    vector<list<int>> LL;

    showStructure(L);
    ascendente2(L, LL);
    cout << "Las sublistas son: " << endl;
    for (const auto &l : LL)
    {
        showStructure(l);
    }

    return 0;
}