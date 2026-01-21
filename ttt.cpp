#include<iostream>
using namespace std;

char board[3][3] = {
  {'1','2','3'},
  {'4','5','6'},
  {'7','8','9'}
};
char currentPlayer = 'X';

void displayBoard(){
  cout << "\n";
  for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
      cout << " " << board[i][j];
      if(j<2)cout << " |";
    }
    cout << "\n";
    if(i<2) cout << "---|---|---\n";
  }
  cout << "\n";
}
bool checkWin(){
  for(int i=0;i<3;i++){
    if((board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer) ||( board[0][i] == currentPlayer && board[1][i] == currentPlayer && board[2][i] == currentPlayer)){
      return true;
    }
  }
  if((board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer) || (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer) ){
    return true;
  }
  return false;
}

bool isDraw(){
  for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
      if(board[i][j] != 'X' && board[i][j] != 'O') return false;
    }
  }
  return true;
}
void playerTurn(){
  int choice;
  cout << "Player " << currentPlayer << ", enter a number to place your marker: ";
  cin >> choice;
  int row = (choice - 1) / 3;
  int col = (choice - 1) % 3;
  if(choice >= 1 && choice <= 9 && board[row][col] != 'X' && board[row][col] != 'O'){
    board[row][col] = currentPlayer;
  } else{
    cout << "Invalid move! Try again.\n";
    playerTurn();
  }
}

int main(){
  cout << "Tic Tac Toe\n";
  while(true){
    displayBoard();
    playerTurn();
    if(checkWin()){
      displayBoard();
      cout << "Player " << currentPlayer << " wins!\n";
      break;
    }
    if(isDraw()){
      displayBoard();
      cout << "It's a draw\n";
      break;
    }
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
  }
  return 0;
}
