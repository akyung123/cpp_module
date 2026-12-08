#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

// ClapTrap에서 파생되는 `ScavTrap` 로봇을 만든다. 
// 원문은 ‘ClapTrap의 생성자와 소멸자를 상속한다’고 표현한다. 
// 하지만 ScavTrap의 생성자·소멸자·`attack()` 메시지는 달라야 한다. 
// 로봇들은 각자의 개성이 있다.

//테스트에서 올바른 생성·소멸 연결 순서를 보여야 한다. 
// ScavTrap 생성 시 ClapTrap부터 생성하고, 파괴는 반대 순서로 수행한다. 왜 그런지 생각해 본다.

int main(void)
{
    ScavTrap robot("Robot");
    ClapTrap copy(robot);
    FragTrap frag("Frag");

    robot.attack("Target");
    robot.takeDamage(3);
    robot.beRepaired(10);
    frag.attack("Target");
    frag.highFivesGuys();

    for (int i = 0; i < 10; ++i)
        robot.attack("Target");

    return 0;
}