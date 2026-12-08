#include "ClapTrap.hpp"

ClapTrap::ClapTrap() {
    std::cout << "[ClapTrap]: Default construcotr called" << std::endl;
    this->_name = "Default";
    this->_hit = 10;
    this->_energy = 10;
    this->_attack = 0;
}

ClapTrap::ClapTrap(std::string name) {
    std::cout << "[ClapTrap]: Constructor called" << std::endl;
    this->_name = name;
    this->_hit = 10;
    this->_energy = 10;
    this->_attack = 0;
}

ClapTrap::ClapTrap(const ClapTrap &other) {
    std::cout << "[ClapTrap]: Copy constructor called" << other._name << std::endl;
    this->_name = other._name;
    this->_hit = other._hit;
    this->_energy = other._energy;
    this->_attack = other._attack;
}

ClapTrap& ClapTrap::operator = (const ClapTrap &other) {
    if (this != &other)
    {
        std::cout << "[ClapTrap]: Copy assignment operator called" << std::endl;
        this->_name = other._name;
        this->_hit = other._hit;
        this->_energy = other._energy;
        this->_attack = other._attack;
    }
    return (*this);
} // Copy assignment operator

ClapTrap::~ClapTrap() {
    std::cout << "[ClapTrap]: Destructor called" << std::endl;
}

// ClapTrap <name> attacks <target>, causing <damage> points of damage!
void ClapTrap::attack(const std::string& target) {
    if (this->_energy > 0 && this->_hit > 0) {
        std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attack << " points of damage!" << std::endl;
        this->_energy--;
    }
}

// 데미지를 받다
void ClapTrap::takeDamage(unsigned int amount) {
    std::cout << "ClapTrap " << _name << " lose " << amount << " hit pt!" << std::endl;
    this->_hit -= amount;
}

// 수리를 하다
void ClapTrap::beRepaired(unsigned int amount) {
    if (this->_energy > 0 && this->_hit > 0) {
        std::cout << "ClapTrap " << _name << " repairs itself for " << amount << " hit pt!" << std::endl;
        this->_hit += amount;
        this->_energy--;
    }
}

std::string ClapTrap::get_name(void) const {
    return (this->_name);
}

int ClapTrap::get_hit(void) const {
    return (this->_hit);
}
int ClapTrap::get_energy(void) const {
    return (this->_energy);
}
int ClapTrap::get_attack(void) const {
    return (this->_attack);
}

void ClapTrap::set_hit(int new_hit) {
    this->_hit = new_hit;
}

void ClapTrap::set_energy(int new_energy) {
    this->_energy = new_energy;
}

void ClapTrap::set_attack(int new_attack) {
    this->_attack = new_attack;
}