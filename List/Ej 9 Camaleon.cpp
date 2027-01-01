#include <iostream>
#include <list>
using namespace std;

template<typename T>
void showStructure(const T &structure)
{
    for (const auto &data : structure)
    {
        cout << data << " ";
    }
    cout << endl;
}

/*
Camaleon. Implemente los predicados bool menor(int x, int y),
bool mayor(int x, int y) y bool dist(int x, int y) que
retornen verdadero si x es menor, mayor o menor en valor
absoluto que y respectivamente. Luego implemente una funcion
ordena(list<int> &L, bool (*f)(int,int)) que ordene la lista L
dependiendo de la funciOn f pasada como parametro.
*/

bool menor(int x, int y)
{
    if (x<y){return true;} else {return false;}

}

bool mayor(int x, int y)
{
    if (x>y){return true;} else {return false;}
    
}

bool dist(int x, int y)
{
    if (x >= 0) {x = x;} else {x = -x;}
    if (y >= 0) {y = y;} else {y = -y;}

    if(x<y){return true;} else {return false;}
} 

void ordena(list<int> &L, bool (*f)(int, int))
{
    L.sort(f);
}

int main()
{

    list<int> L =  {1,5,-8,10,2,-3};
    showStructure(L);
    ordena(L, menor);
    showStructure(L);


    return 0;
}