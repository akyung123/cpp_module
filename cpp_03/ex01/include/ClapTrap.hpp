#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>

class ClapTrap {
    protected:
        std::string _name; // 생성자의 인자로 전달해야함
        int _hit; // 체력
        int _energy; // 에너지
        int _attack; // 공격력

    public:
        ClapTrap();
        ClapTrap(std::string name);
        ClapTrap(const ClapTrap &other); // 복사 생성자
        ClapTrap& operator = (const ClapTrap &other); // Copy assignment operator
        ~ClapTrap();

        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);

        // get, set function
        std::string get_name(void) const;
        int get_hit(void) const;
        int get_energy(void) const;
        int get_attack(void) const;

        void set_hit(int new_hit);
        void set_energy(int new_energy);
        void set_attack(int new_attack);
};


#endif