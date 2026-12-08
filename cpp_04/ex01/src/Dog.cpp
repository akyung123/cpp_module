#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal("Dog") {
    std::cout << "[Dog]: Default construcotr called!" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
    std::cout << "[Dog]: Construcotr called!" << std::endl;
    this->_type = other._type;

}

Dog &Dog::operator = (const Dog &other) {
    if (this != &other)
        this->_type = other._type;
    std::cout << "[Dog]: Copy Assignment Operator called!" << other._type << std::endl;
    return *this;
}

Dog::~Dog() {
    std::cout << "[Dog]: Destructor called!" << std::endl;
}

void Dog::makeSound() const {
    std::cout << "Woof!! woof!" << std::endl;
}

Brain* Dog::getBrain() {
    return this->_brain;
}