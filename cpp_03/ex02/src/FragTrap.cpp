#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap() {
    this->_hit = 100;
    this->_energy = 100;
    this->_attack = 30;
    std::cout << "[FragTrap]: Default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
    this->_hit = 100;
    this->_energy = 100;
    this->_attack = 30;
    std::cout << "[FragTrap]: Constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) {
    std::cout << "[FragTrap]: Copy constructor called" << std::endl;
}

FragTrap& FragTrap::operator = (const FragTrap &other) {
    if (this != &other) {
        std::cout << "[FragTrap]: Copy assignment operator called" << std::endl;
        ClapTrap::operator=(other);
    }
    return *this;
}

FragTrap::~FragTrap() {
    std::cout << "[FragTrap]: Destructor called" << std::endl;
}

void FragTrap::highFivesGuys(void) {
    std::cout << "FragTrap " << this->_name
              << " requests a positive high five!" << std::endl;
}