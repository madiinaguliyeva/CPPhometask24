#include "models.h"

int Airplane::staticId = 0;
int Airplane::MAXCOUNT = 50;

int main() {
    Airplane* a1 = new Airplane("Boeing", "Ag", 4.4, 250);
    Airplane* a2 = new Airplane("Airbus", "Goy", 5.1, 150);

    Garage g("Guliyevs Garage", "Baku");
    g.addAirplane(a1);
    g.addAirplane(a2);

    g.print();

    delete a1;
    delete a2;

    return 0;
}