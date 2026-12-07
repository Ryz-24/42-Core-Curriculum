#include "DiamondTrap.hpp"

// ClapTrap is a virtual base, so DiamondTrap (the most derived class)
// constructs it directly, once. The ClapTrap(...) calls inside FragTrap's
// and ScavTrap's constructors are skipped.

DiamondTrap::DiamondTrap()
    : ClapTrap("Default_clap_name"), FragTrap(), ScavTrap(), name("Default")
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 30;
    std::cout << "DiamondTrap " << name << " default constructed" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string& newName)
    : ClapTrap(newName + "_clap_name"), FragTrap(newName), ScavTrap(newName), name(newName)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 30;
    std::cout << "DiamondTrap " << name << " constructed" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
    : ClapTrap(other), FragTrap(other), ScavTrap(other), name(other.name)
{
    std::cout << "DiamondTrap " << name << " copy constructed" << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    std::cout << "DiamondTrap " << other.name << " copy assigned" << std::endl;
    if (this != &other)
    {
        ClapTrap::operator=(other);
        name = other.name;
    }
    return (*this);
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap " << name << " destroyed" << std::endl;
}

void DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI()
{
    std::cout << "I am " << name << ", and my ClapTrap name is "
              << ClapTrap::name << std::endl;
}
