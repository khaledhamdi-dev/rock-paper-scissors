#include <iostream> 
#include <string> 
#include <cmath>
#include <cstdlib>

using namespace std;

enum engamechoices { stone = 1, paper = 2, scissors = 3 };
enum enWinner { player1 = 1, computer = 2, draw = 3 };
struct stroundinfo
{
    short roundnumber;
    engamechoices playerchoice;
    engamechoices computerchoice;
    enWinner roundwiner;
    string winnername = "";
};

struct stgameinfo
{
    short gamerounds = 0;
    short player1wintimes = 0;
    short computerwintimes = 0;
    short drawtimes = 0;
    enWinner gamewinner;
    string winnername = "";
};

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

short Readhowmanyroundsfrom1to10()
{
    short gamerounds = 1;
    do
    {
        cout << " HOW MANY ROUNDAS WOULD YOU PLAY FROM 1 TO 10  ?" << endl;
        cin >> gamerounds;
    } while (gamerounds < 1 || gamerounds > 10);
    return gamerounds;
}

engamechoices Readplayer1choice()
{
    short player1choice = 0;
    do
    {
        cout << "your choice: stone=1 ,paper=2 ,scissors=3 ? ";
        cin >> player1choice;
    } while (player1choice < 0 || player1choice > 3);
    return (engamechoices)player1choice;
}

engamechoices getcomputerchoice()
{
    return (engamechoices)RandomNumber(1, 3);
}

enWinner whowinnerround(stroundinfo roundinfo)
{
    if (roundinfo.playerchoice == roundinfo.computerchoice)
        return enWinner::draw;

    switch (roundinfo.playerchoice)
    {
    case engamechoices::stone:
        if (roundinfo.computerchoice == engamechoices::paper)
        {
            return enWinner::computer;
        }
        break;

    case engamechoices::paper:
        if (roundinfo.computerchoice == engamechoices::scissors)
        {
            return enWinner::computer;
        }
        break;

    case engamechoices::scissors:
        if (roundinfo.computerchoice == engamechoices::stone)
        {
            return enWinner::computer;
        }
        break;
    }
    return   enWinner::player1;
}

string choicename(engamechoices choicenameENUM)
{
    string choicename[3] = { "Stone" , "Paper" , "Scissors" };
    return choicename[choicenameENUM - 1];
}

void setwinnerscreencolor(enWinner gamewinner)
{
    switch (gamewinner)
    {
    case enWinner::player1:
        system("color 2f");
        break;

    case enWinner::computer:
        system("color 4f");
        cout << "\a";
        break;


    default:
        system("color 6f");
        break;
    }
}

void printroundresult(stroundinfo roundinfo)
{
    cout << "\n______________________________ round [" << roundinfo.roundnumber << "]______________________________" << endl;
    cout << " player 1  choies : " << choicename(roundinfo.playerchoice) << endl;
    cout << " computer  choies : " << choicename(roundinfo.computerchoice) << endl;
    cout << "__ round  winer __: [ " << roundinfo.winnername << " ]" << endl;
    cout << "_________________________________________________________________________________" << endl;;
    setwinnerscreencolor(roundinfo.roundwiner);
}

string winnername(enWinner wineername)
{
    string winnername[3] = { "Player1" , "Computer" , "No Winner" };
    return winnername[wineername - 1];
}

enWinner whogamewinner(short  player1wintimes, short computerwintimes)
{
    if (player1wintimes > computerwintimes)
    {
        return enWinner::player1;
    }
    else if (player1wintimes < computerwintimes)
    {
        return enWinner::computer;
    }
    else
    {
        return enWinner::draw;
    }

}

stgameinfo fillgameresults(short howmanyrounds, short  player1wintimes, short computerwintimes, short drawtimes)
{
    stgameinfo gameresults;
    gameresults.gamerounds = howmanyrounds;
    gameresults.player1wintimes = player1wintimes;
    gameresults.computerwintimes = computerwintimes;
    gameresults.drawtimes = drawtimes;
    gameresults.gamewinner = whogamewinner(player1wintimes, computerwintimes);
    gameresults.winnername = winnername(gameresults.gamewinner);

    return gameresults;
}

stgameinfo playgame(short howmanyrounds)
{
    stroundinfo roundinfo;
    short  player1wintimes = 0, computerwintimes = 0, drawtimes = 0;

    for (short gameround = 1; gameround <= howmanyrounds; gameround++)
    {
        cout << "\n round [" << gameround << "] begind : " << endl;
        roundinfo.roundnumber = gameround;
        roundinfo.playerchoice = Readplayer1choice();
        roundinfo.computerchoice = getcomputerchoice();
        roundinfo.roundwiner = whowinnerround(roundinfo);
        roundinfo.winnername = winnername(roundinfo.roundwiner);


        if (roundinfo.roundwiner == enWinner::player1)
            player1wintimes++;
        else if (roundinfo.roundwiner == enWinner::computer)
        {
            computerwintimes++;
        }
        else
        {
            drawtimes++;
        }

        printroundresult(roundinfo);
    }

    return fillgameresults(howmanyrounds, player1wintimes, computerwintimes, drawtimes);
}

string tabe(short numberoftab)
{
    string tabe = "";
    for (short i = 1; i < numberoftab; i++)
    {
        tabe = tabe + "\t";
        cout << tabe;
    }
    return tabe;
}

void showgameover()
{
    cout << tabe(2) << "__________________________________________________________________" << endl;
    cout << tabe(2) << "                   +++ G a m e   O v e r +++                      " << endl;
    cout << tabe(2) << "__________________________________________________________________" << endl;
}

void resetscreen()
{
    system("cls");
    system("color 0f");
}

void showfinailgamerasult(stgameinfo gamerasult)
{
    cout << tabe(2) << "______________________________[Game Results]______________________________" << endl;
    cout << tabe(2) << " Game Rounds        : " << gamerasult.gamerounds << endl;
    cout << tabe(2) << " Player 1 Won Times : " << gamerasult.player1wintimes << endl;
    cout << tabe(2) << " Computer Won Times : " << gamerasult.computerwintimes << endl;
    cout << tabe(2) << " Draw Times         : " << gamerasult.drawtimes << endl;
    cout << tabe(2) << " Final Winer        : " << gamerasult.winnername << endl;
    cout << tabe(2) << "__________________________________________________________________\n" << endl;

    setwinnerscreencolor(gamerasult.gamewinner);
}

void startgame()
{
    char playagien = 'y';


    do
    {
        resetscreen();
        stgameinfo gameresults = playgame(Readhowmanyroundsfrom1to10());
        showgameover();
        showfinailgamerasult(gameresults);


        cout << endl << tabe(2) << " DO YOU LIKE TO PLAY AGEIN ? IF YES INTER 'Y' IF NO INTER 'N'";
        cin >> playagien;

    } while (playagien == 'y' || playagien == 'Y');


}

int main()
{

    srand((unsigned)time(NULL));

    startgame();

    return 0;
}