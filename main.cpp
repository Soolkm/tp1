#include <iostream>
#include <vector>
#include <iomanip>
#include "Mecanico.h"
#include "Repuesto.h"
#include "Reparacion.h"

using namespace std;

int main()
{
    Mecanico mecanico1 ("Juan", 600000, 3000);
    Mecanico mecanico2 ("José", 700000, 2000);

    Reparacion reparacion1 (&mecanico1, 8);
    reparacion1.otrosRepuestos (Repuesto ("Bomba de agua", 150000, "pais limitrofe"));
    reparacion1.otrosRepuestos (Repuesto ("Motor", 3000000, "Europa"));

    Reparacion reparacion2(&mecanico2, 7);
    reparacion2.otrosRepuestos (Repuesto ("aceite", 15000, "Nacional"));
    reparacion2.otrosRepuestos (Repuesto ("Bateria", 1800000, "America"));

    vector <Reparacion> reparaciones = (reparacion1, reparacion2);

    float tiempoDeTrabajoMecanico1 = 0;
    for(const auto& repara : reparaciones)
    {
        if(repara.getMecanico() -> getNombre() == mecanico1.getNombre())
        {getHorasTrabajadas
            tiempoDeTrabajoMecanico1 = tiempoDeTrabajoMecanico1 + repara.getHoras();
        }
    }
    cout << "El sueldo de " << mecanico1.getNombre() << "es de: $ \n"<< mecanico1.sueldoMecanico(horasMecanico1) << endl;

    float tiempoDeTrabajoMecanico2 = 0;
    for(const auto& rep : reparaciones)
    {
        if(repara.getMecanico() -> getNombre() == mecanico2.getNombre())
        {
            tiempoDeTrabajoMecanico2 = tiempoDeTrabajoMecanico2 + rep.getHorasTrabajadas();
        }
    }
    cout << "El sueldo de " << mecanico2.getNombre() << "es de: $ \n" << mecanico2.ssueldoMecanico(horasMecanico2) << endl;

    float maxGastado = 0;
    for(const auto& repara : reparaciones)
    {
        if(repara.costoTotal() > maxGastado)
        {
            maxGastado = repara.costoTotal();
        }
    }
    cout << "La reparacion mas cara que serealizo fue de: $ " << costoMaximo << endl;
}
    return 0;
}
