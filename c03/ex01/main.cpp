#include "ScavTrap.hpp"

int main()
{
    ClapTrap c("Clappy");
    ScavTrap s("Scavvy");

    c.attack("Beta");
    s.attack("Beta");
    s.takeDamage(30);
    s.beRepaired(10);
    s.guardGate();

    s.takeDamage(200);
    s.attack("Beta");

    return 0;
}
