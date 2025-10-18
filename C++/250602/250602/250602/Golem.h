#pragma once
#include "Monster.h"
#include <string>


class Golem :
    public Monster
{
private:
    int _physicalRegist;    // 물리저항력

public:
    Golem(std::string name, int health, int attack, int defense, int physicalRegist);

    int GetPhysicalRegist();

    void GetDamage(int attack) override;
        
};

