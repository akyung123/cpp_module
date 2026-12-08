#include "Cat.hpp"

Cat::Cat() : Animal("Cat") {
    std::cout << "[Cat]: Default construcotr called!" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
    std::cout << "[Cat]: Construcotr called!" << std::endl;
    this->_type = other._type;

}

Cat &Cat::operator = (const Cat &other) {
    if (this != &other)
        this->_type = other._type;
    std::cout << "[Cat]: Copy Assignment Operator called!" << other._type << std::endl;
    return *this;
}

Cat::~Cat() {
    std::cout << "[Cat]: Destructor called!" << std::endl;
}

void Cat::makeSound() const {
    std::cout << "Meow!! meow!" << std::endl;
}

Brain* Cat::getBrain() {
    return this->_brain;
}