#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap
{
    private:
        std::string name;   // same name as ClapTrap::name, on purpose

    public:
        DiamondTrap();
        DiamondTrap(const std::string& newName);
        DiamondTrap(const DiamondTrap& other);
        DiamondTrap& operator=(const DiamondTrap& other);
        ~DiamondTrap();

        void attack(const std::string& target);
        void whoAmI();
};

#endif
