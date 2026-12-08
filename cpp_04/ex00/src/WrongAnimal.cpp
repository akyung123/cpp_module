#include "WrongAnimal.hpp"
#include <iostream>

WrongAnimal::WrongAnimal() : _type("WrongAnimal") {
    std::cout << "[WrongAnimal]: Default construcotr called!" << std::endl;
}

WrongAnimal::WrongAnimal(std::string type) {
    std::cout << "[WrongAnimal]: Construcotr called!" << std::endl;
    this->_type = type;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) {
    this->_type = other._type;
    std::cout << "[WrongAnimal]: Copy constructor called!" << other._type << std::endl;
}

WrongAnimal &WrongAnimal::operator = (const WrongAnimal &other) {
    if (this != &other)
        this->_type = other._type;
    std::cout << "[WrongAnimal]:  Copy assignment operator called!" << std::endl;
    return *this;
}

WrongAnimal::~WrongAnimal() {
    std::cout << "[WrongAnimal]]: Destructor called!" << std::endl;
}

std::string WrongAnimal::getType() const {
    return(this->_type);
}

void WrongAnimal::makeSound() const {
    std::cout << "WrongAnimal doesn't make a sound!" << std::endl;
}
