#include <iostream>
#include "ClimbingGym.h"
int main()
{
    ClimbingGym boulder_gym("Bronx");
    std::map <std::string,int> skala_bronx = {{"1",10},{"2",10},{"3",10}};
    boulder_gym.set_scale(skala_bronx);
    std::cout << "Trening rozpoczety\n";
    std::cout << boulder_gym.gym_name() << std::endl;
    return 0;
}
