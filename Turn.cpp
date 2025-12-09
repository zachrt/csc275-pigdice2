#include <iostream>
#include "Turn.h"

using namespace std;
Turn::Turn()
{
    m_choice = '\0';
    m_turn_count = 0;
    m_score_this_turn = 0;
    m_turn_over = false;
}

void Turn::reset_turn_over()
{
    m_turn_over = false;
};

bool Turn::get_turn_over()
{
    return m_turn_over;
};

void Turn::reset_score_this_turn()
{
    m_score_this_turn = 0;
};

int Turn::get_score_this_turn()
{
    return m_score_this_turn;
};

void Turn::set_turn_count()
{
    m_turn_count++;
};

int Turn::get_turn_count()
{
    return m_turn_count;
};

void Turn::roll()
{
    m_myDie.set_die_value();

    cout<<"Die: "<<m_myDie.get_die_value()<<endl;

    if ( m_myDie.get_die_value() == 1)
    {
        m_score_this_turn=0;
        m_turn_over = true;

        cout<<"Turn over. No score."<<endl;
    } else
    {
        m_score_this_turn +=m_myDie.get_die_value();
    }
}

void Turn::take_turn()
{

    Turn:set_turn_count();

    cout<<endl<<"TURN "<<m_turn_count<<endl;

    do{
        cout<<"roll or hold? (r/h): ";
        cin>>m_choice;

        if (m_choice == 'r')
        {
           roll();
        } else if (m_choice == 'h')
        {
           m_turn_over = true;
        } else
        {
            cout<<"Invalid choice! Try again."<<endl;
        }
    }while (!m_turn_over);
};


