#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal("Dog"), _brain(new Brain()) {
    std::cout << "[Dog]: Default construcotr called!" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other), _brain(new Brain(*other._brain)) {
    std::cout << "[Dog]: Construcotr called!" << std::endl;
}

Dog &Dog::operator = (const Dog &other) {
    if (this != &other)
    {
        Animal::operator=(other);
        *_brain = *other._brain;
    }
    std::cout << "[Dog]: Copy Assignment Operator called!" << other._type << std::endl;
    return *this;
}

Dog::~Dog() {
    std::cout << "[Dog]: Destructor called!" << std::endl;
    delete _brain;
}

void Dog::makeSound() const {
    std::cout << "Woof!! woof!" << std::endl;
}

Brain* Dog::getBrain() {
    return this->_brain;
}