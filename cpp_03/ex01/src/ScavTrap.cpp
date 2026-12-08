#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap() {
    std::cout << "[ScavTrap]: Default Constructor called!" << std::endl;
    this->_name = "default";
	this->_hit = 100;
	this->_energy = 50;
	this->_attack = 20;
}
// 하지만 생성자, 소멸자, 그리고 attack() 함수는 서로 다른 메시지를 출력합니다. 
ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
    std::cout << "[ScavTrap]: Constructor called" << std::endl;
    this->_name = name;
    this->_hit = 100;
    this->_energy = 50;
    this->_attack = 20;
}

// 복사 대입 연산자 활용 '='
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other.get_name()) {
    std::cout << "[ScavTrap]: Copy constructor called " << other._name << std::endl;
    *this = other;
}

ScavTrap& ScavTrap::operator = (const ScavTrap &other) {
    if (this != &other)
    {
        std::cout << "[[ScavTrap]: Copy assignment operator called" << std::endl;
        this->_name = other._name;
        this->_hit = other._hit;
        this->_energy = other._energy;
        this->_attack = other._attack;
    }
    return (*this);
} // Copy assignment operator

ScavTrap::~ScavTrap() {
    std::cout << "[ScavTrap]: Destructor called" << std::endl;
}

void ScavTrap::attack(const std::string &target) {
    if (this->_energy > 0) {
        std::cout << "ScavTrap " << _name << " attacks " << target << ", causing " << _attack << " points of damage!" << std::endl;
        this->_energy--;
    }
}

void ScavTrap::guardGate() const{
    std::cout << "ScavTrap is now in Gate keeper mode"<< std::endl;
}