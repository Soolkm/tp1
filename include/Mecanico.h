#ifndef MECANICO_H
#define MECANICO_H
#include <string>
using namespace std;

class Mecanico
{
    public:
        Mecanico();
        virtual ~Mecanico();
        Mecanico (std::string, int, int);
        std::string getNombre() const;
        float sueldoMecanico (float horas) const;
        float getPrecio() const;

    protected:

    private:
        std::string nombre;
        float sueldoPrincipal;
        float precio;
};

#endif // MECANICO_H
