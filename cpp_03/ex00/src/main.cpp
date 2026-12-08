#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap robot("Robot");
    ClapTrap copy(robot);

    robot.attack("Target");
    robot.takeDamage(3);
    robot.beRepaired(10);
    
    return 0;
}