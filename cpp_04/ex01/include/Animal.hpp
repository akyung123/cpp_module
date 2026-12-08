#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <iostream>

//추상 클래스(Abstract Class)로 만들려면 
// 순수 가상 함수(Pure Virtual Function)를 하나 이상 둬야한다. 

// protected - 접근지시자
// 클래스 내부 및 해당 클래스를 상속받은 파생 클래스에서만 접근 가능

class Animal {
    protected:
        std::string _type;
    public:
        Animal();
        Animal(std::string type);
        Animal(const Animal &other);
        Animal& operator = (const Animal &other);
        virtual ~Animal();
        // virtual 소멸자
        
        // virtual 키워드
        // 부모 클래스에서 상속받을 클래스에서 재정의할 것으로 기대하고 정의해놓은 함수
        virtual std::string getType() const;
        virtual void makeSound() const = 0; // 순수 가상 함수 -> 추상 클래스가 됨
};


#endif