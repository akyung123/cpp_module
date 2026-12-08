#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const int count = 10;
    Animal* animals[count];

    for (int i = 0; i < count / 2; ++i)
        animals[i] = new Dog();
    for (int i = count / 2; i < count; ++i)
        animals[i] = new Cat();

    for (int i = 0; i < count; ++i)
    {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }

    for (int i = 0; i < count; ++i)
        delete animals[i];

    WrongAnimal* wrongCat = new WrongCat();
    WrongCat* cat = new WrongCat();

    std::cout << "Through WrongAnimal*: ";
    wrongCat->makeSound();
    std::cout << "Through WrongCat*: ";
    cat->makeSound();

    delete wrongCat;
    delete cat;
    return 0;
}
