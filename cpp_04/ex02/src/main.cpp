#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    // Animal 객체 배열 생성
    const int count = 10;
    Animal* animals[count];

    // 반은 Dog로, 반은 Cat으로
    for (int i = 0; i < count / 2; ++i)
        animals[i] = new Dog();
    for (int i = count / 2; i < count; ++i)
        animals[i] = new Cat();

    for (int i = 0; i < count; ++i)
        animals[i]->makeSound();

    for (int i = 0; i < count; ++i)
        delete animals[i];

    // 깊은 복사 확인
    Dog *dog = new Dog();
    Dog *copy_dog = new Dog();
    std::cout << std::endl;
    dog->getBrain()->setIdea(0, "Dog's idea!");
    std::string str = dog->getBrain()->getIdea(0);
    std::cout << "Dog's first idea is "<< str << std::endl;

    *copy_dog= *dog;
    str = copy_dog->getBrain()->getIdea(0);
    std::cout << "Copy_Dog's first idea is "<< str << std::endl;
    std::cout << std::endl;
    
    delete dog;
    delete copy_dog;
    dog = NULL;
    copy_dog = NULL;

    return 0;
}