#include "WrongCat.hpp"
#include <iostream>

WrongCat::WrongCat() : WrongAnimal("WrongCat") {
    std::cout << "[WrongCat]: Default construcotr called!" << std::endl;
}

// WrongCat::WrongCat(std::string type) {
//     std::cout << "[WrongCat]: Construcotr called!" << std::endl;
//     this->_type = type;
// }

WrongCat::WrongCat(const WrongCat &other) {
    this->_type = other._type;
    std::cout << "[WrongCat]: Copy constructor called!" << other._type << std::endl;
}

WrongCat &WrongCat::operator = (const WrongCat &other) {
    if (this != &other)
        this->_type = other._type;
    std::cout << "[WrongCat]:  Copy assignment operator called!" << std::endl;
    return *this;
}

WrongCat::~WrongCat() {
    std::cout << "[WrongCat]]: Destructor called!" << std::endl;
}

void WrongCat::makeSound() const {
    std::cout << "Meow!! meow!" << std::endl;
}
