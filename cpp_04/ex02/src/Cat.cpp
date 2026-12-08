#include "Cat.hpp"

Cat::Cat() : Animal("Cat"), _brain(new Brain()) {
    std::cout << "[Cat]: Default construcotr called!" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other), _brain(new Brain(*other._brain)) {
    std::cout << "[Cat]: Construcotr called!" << std::endl;
}

Cat &Cat::operator = (const Cat &other) {
    if (this != &other)
    {
        Animal::operator=(other);
        *_brain = *other._brain;
    }
    std::cout << "[Cat]: Copy Assignment Operator called!" << other._type << std::endl;
    return *this;
}

Cat::~Cat() {
    std::cout << "[Cat]: Destructor called!" << std::endl;
    delete _brain;
}

void Cat::makeSound() const {
    std::cout << "Meow!! meow!" << std::endl;
}

Brain* Cat::getBrain() {
    return this->_brain;
}