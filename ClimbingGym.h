#pragma once
#include <string>
#include <map>
class ClimbingGym
{
    private:
        std::string name;
        std::map<std::string, int> difficulty_scale;
    public:
    ClimbingGym(std::string n);
    std::string gym_name();
    void type_grade(std::string local_scale, int value);
    void set_scale(std::map<std::string, int> new_scale);
};