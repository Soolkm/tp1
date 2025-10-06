#include "Mecanico.h"
#include <string>
using namespace std;

Mecanico::Mecanico(std::string _nombre, int _sueldoPrincipal, float _precio)
{
    nombre = _nombre;
    sueldoPrincipal = _sueldoPrincipal;
    precio = _precio;
}

Mecanico::~Mecanico()
{
    //dtor
}

std::string Mecanico::getNombre() const
{
    return nombre;
}

float Mecanico::sueldoMecanico(float horas) const
{
    return sueldoPrincipal + (precio * horas);
}

float Mecanico::getPrecio() const
{
    return precio;
    //return this->precio;
}
