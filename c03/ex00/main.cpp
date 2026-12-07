#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Alpha");
    ClapTrap b("Beta");

    a.attack("Beta");
    a.takeDamage(5);
    a.beRepaired(3);

    for (int i = 0; i < 9; i++)
        a.attack("Beta");

    b.takeDamage(20);
    b.attack("Alpha");

    return 0;
}
