                                                            
#include<bits/stdc++.h>
using namespace std;
int currentplayer;
char currentmarker;
char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
void drawBoard()
{
    cout << " " << board[0][0]<< " | " << board[0][1]<< " | " << board[0][2] << " \n";
    cout << "---|---|---\n";
    cout << " " << board[1][0]<< " | " << board[1][1]<< " | " << board[1][2] << " \n";
    cout << "---|---|---\n";
    cout << " " << board[2][0]<< " | " << board[2][1]<< " | " << board[2][2] << " \n";
}
bool placemarker(int slot)
{
    int row=(slot-1)/3;
    int col=(slot-1)%3;
    if(board[row][col]!='X' && board[row][col]!='O')
    {
        board[row][col]=currentmarker;
        return true;
    }else{
        return false;
    }
}
int Winner()
{
    // for rows
    for(int i=0;i<3;i++){
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
        return currentplayer;
    }
    //for columns
    for(int i=0;i<3;i++){
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i])
        return currentplayer;
    }
    //for diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
    {
        return currentplayer;
    }
    if(board[0][2]==board[1][1] && board[1][1]== board[2][0])
    {
        return currentplayer;
    }
    return 0;
}
void swapPlayerandMarker()
{
    if(currentmarker=='X')
    {
        currentmarker='O';
    }else{
        currentmarker='X';
    }
    if(currentplayer==1){
        currentplayer=2;
    }else{
        currentplayer=1;
    }
}
void game()
{
    cout << "Player1 choose your marker (X or O):";
    char marker1;
    cin >> marker1;
    currentplayer=1;
    currentmarker=marker1;
    drawBoard();
    int playerwon;
    for(int i=0;i<9;i++)
    {
        cout << "its player" << currentplayer << "'s turn enter your slot:";
        int slot;
        cin >> slot;
        if(slot <1 || slot>9)
        {
            cout << "its is not a valid slot,you may try again\n";
            i--;
            continue;
        }
        if(!placemarker(slot))
        {
            cout << "slot occupied! try again\n";
            i--;
            continue;
        }
        drawBoard();
        playerwon=Winner();
        if(playerwon==1)
        {
            cout << "Player 1 wins\n";
            break;
        }
        if(playerwon==2)
        {
            cout << "Player 2 wins\n";
            break;
        }
        swapPlayerandMarker();
        if(playerwon==0){
            cout << "its a tie";
        }
    }
}
int main()
{
    game();
    return 0;
}
