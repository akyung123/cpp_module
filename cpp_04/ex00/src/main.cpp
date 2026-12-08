#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;

    i->makeSound(); //will output the cat sound!
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    WrongCat wrongCat;
    WrongAnimal* wrongAnimal = &wrongCat;

    std::cout << "Through WrongAnimal*: ";
    wrongAnimal->makeSound();
    
    std::cout << "Through WrongCat*: ";
    wrongCat.makeSound();
    
    return 0;
}