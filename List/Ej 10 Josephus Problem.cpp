#include <iostream>
#include <list>
using namespace std;

template <typename T>
void showStructure(const T &structure)
{
    for (const auto &data : structure)
    {
        cout << data << " ";
    }
    cout << endl;
}

/*
Problema de Josephus. Un grupo de soldados se haya rodeado por una
fuerza enemiga. No hay esperanzas de victoria si no llegan refuerzos y existe
solamente un caballo disponible para el escape. Los soldados se ponen de
acuerdo en un pacto para determinar cual de ellos debe escapar y solicitar ayuda.
Forman un circulo y se escoge un numero n al azar. Igualmente se escoge el
nombre de un soldado. Comenzando por el soldado cuyo nombre se ha
seleccionado, comienzan a contar en la direccion del reloj alrededor del
cırculo. Cuando la cuenta alcanza el valor n, este soldado es retirado del cırculo
y la cuenta comienza de nuevo, con el soldado siguiente. El proceso continua de
tal manera que cada vez que se llega al valor de n se retira un soldado. El ultimo
soldado que queda es el que debe tomar el caballo y escapar. Entonces, dados
un numero n y una lista de nombres, que es el ordenamiento en el sentido
de las agujas del reloj de los soldados en el cırculo (comenzando por aquel a partir
del cual se inicia la cuenta), escribir un procedimiento
list<string> josephus(list<string>& nombres, int n) que retorna una lista con los
nombres de los soldados en el orden que han de ser eliminados y en ultimo lugar
el nombre del soldado que escapa.
*/
/*
El código 
*/


list<string> josephus(list<string> &nombres, int n)
{
    list<string> ordenSoldados;
    auto it = nombres.begin();
    while (!nombres.empty())
    {
        for (int pasos = 1; pasos < n; ++pasos)
        {
            ++it;
            if (it == nombres.end())
            {
                it = nombres.begin();
            }
        }
        ordenSoldados.push_back(*it);
        it = nombres.erase(it);
        if (it == nombres.end())
        {
            it = nombres.begin();
        }
    }
    return ordenSoldados;
}

int main()
{
    list<string> nombres = {"Emiliano", "Bruno", "Ramon", "Albertina", "Jero", "Cufa"};
    showStructure(nombres);
    int n;
    cout << "Ingrese los pasos por ciclo que desee hacer: ";
    cin >> n;
    nombres = josephus(nombres, n);
    showStructure(nombres);

    return 0;
}