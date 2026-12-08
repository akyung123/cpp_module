#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    const int count = 10;
    Animal* animals[count];

    for (int i = 0; i < count / 2; ++i)
        animals[i] = new Dog();
    for (int i = count / 2; i < count; ++i)
        animals[i] = new Cat();

    for (int i = 0; i < count; ++i)
        animals[i]->makeSound();

    for (int i = 0; i < count; ++i)
        delete animals[i];

    Dog dog;
    dog.getBrain()->setIdea(0, "original dog idea");
    Dog dogCopy(dog);
    dogCopy.getBrain()->setIdea(0, "copied dog idea");

    if (dog.getBrain()->getIdea(0) != "original dog idea")
        return 1;

    Cat cat;
    cat.getBrain()->setIdea(0, "original cat idea");
    Cat catCopy(cat);
    catCopy.getBrain()->setIdea(0, "copied cat idea");

    if (cat.getBrain()->getIdea(0) != "original cat idea")
        return 1;

    std::cout << "Deep-copy checks passed." << std::endl;
    return 0;
}