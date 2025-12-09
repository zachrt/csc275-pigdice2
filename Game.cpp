#include <iostream>
#include "Game.h"

using namespace std;

#include <iostream>
#include <cstdlib>

using namespace std;

Game::Game()
{
    m_game_over=   false;
    m_game_score=0;
};
void set_game_score();
int Game::get_game_score(){return m_game_score;};
void set_game_over();
bool reset_game_over();
void Game::display_rules()
{
    cout<<"Let's Play PIG Dice!"<<endl<<endl;

    cout<<"* See how many turns it takes you to get to 20."<<endl;
    cout<<"* Turn ends when you hold or roll a 1."<<endl;
    cout<<"* If you roll a 1, you lose all points for the turn."<<endl;
    cout<<"* If you hold, you save all points for the turn."<<endl;
};

void Game::play_game()
{
    display_rules();

    do
    {
        m_myTurn.take_turn();
        m_game_score+=m_myTurn.get_score_this_turn();

        cout<<"Score for turn:"<<m_myTurn.get_score_this_turn()<<endl;
        cout<<"Total score:"<<m_game_score<<endl;

        m_myTurn.reset_score_this_turn();
        m_myTurn.reset_turn_over();

        if (m_game_score >=20){
            m_game_over= true;
        }
    } while (!m_game_over);

    cout<<endl<<"You finished with a final score of 20 or more in "<<m_myTurn.get_turn_count()<<" turns!"<<endl;
};


