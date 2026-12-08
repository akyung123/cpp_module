#include "Animal.hpp"

Animal::Animal() : _type("Animal") {
    std::cout << "[Animal]: Default construcotr called!" << std::endl;
}

Animal::Animal(std::string type) {
    std::cout << "[Animal]: Construcotr called!" << std::endl;
    this->_type = type;
}

Animal::Animal(const Animal &other) {
    this->_type = other._type;
    std::cout << "[Animal]: Copy constructor called!" << other._type << std::endl;
}

Animal &Animal::operator = (const Animal &other) {
    if (this != &other)
        this->_type = other._type;
    std::cout << "[Animal]:  Copy assignment operator called!" << std::endl;
    return *this;
}

Animal::~Animal() {
    std::cout << "[Animal]]: Destructor called!" << std::endl;
}

std::string Animal::getType() const {
    return(this->_type);
}

void Animal::makeSound() const {
    std::cout << "No Sound!" << std::endl;
}
