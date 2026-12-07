#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    ScavTrap s("Scavvy");
    FragTrap f("Fraggy");

    s.attack("Beta");
    f.attack("Beta");
    f.takeDamage(40);
    f.beRepaired(10);
    f.highFivesGuys();

    f.takeDamage(200);
    f.highFivesGuys();

    return 0;
}
