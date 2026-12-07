#include "DiamondTrap.hpp"

int main()
{
    DiamondTrap d("Dia");

    d.whoAmI();
    d.attack("Bravo");
    d.takeDamage(40);
    d.beRepaired(10);
    d.guardGate();
    d.highFivesGuys();

    return 0;
}
