#include <cstdlib>
#include <ctime>
#include <iostream>
#include "Die.h"

#include <random>

using namespace std;

Die::Die()
{
    m_sides=0;
    m_die_value=0;
}

Die::Die(int S)
{
    m_sides=S;
    m_die_value=0;
}

void Die::set_die_value()
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1,6);

    m_die_value=dist(gen);
}


int Die::get_die_value()
{
    return m_die_value;
}





