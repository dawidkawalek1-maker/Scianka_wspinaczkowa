#include "ClimbingGym.h"
ClimbingGym::ClimbingGym(std::string n): name(n) {}
std::string ClimbingGym:: gym_name()
{
    return name;
}
void ClimbingGym:: type_grade(std::string local_scale, int value)
{
    difficulty_scale[local_scale] = value;
}
void ClimbingGym:: set_scale(std::map<std::string, int> new_scale)
{
    difficulty_scale = new_scale;
}