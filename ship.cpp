#include "ship.hpp"
#include <string>
#include <iostream>

using namespace std;

Ship::Ship(string sname)
{
    name = sname;
    cout << "SHIP created" << endl;
}

Ship::~Ship()
{
    cout << "Ship '" << name << "' destroyed";
}