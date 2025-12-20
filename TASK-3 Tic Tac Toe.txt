#include <iostream>
using namespace std;

char board[3][3] = { {'1','2','3'}, {'4','5','6'}, {'7','8','9'} };
char current_player = 'X';

void displayBoard() {
    cout << "\n";
    cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
    cout << "---|---|---\n";
    cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
    cout << "---|---|---\n";
    cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
}

bool checkWin() {
    for(int i=0; i<3; i++) {
        if(board[i][0]==current_player && board[i][1]==current_player && board[i][2]==current_player)
            return true;
        if(board[0][i]==current_player && board[1][i]==current_player && board[2][i]==current_player)
            return true;
    }
    if(board[0][0]==current_player && board[1][1]==current_player && board[2][2]==current_player)
        return true;
    if(board[0][2]==current_player && board[1][1]==current_player && board[2][0]==current_player)
        return true;
    return false;
}

bool checkDraw() {
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(board[i][j] != 'X' && board[i][j] != 'O')
                return false;
    return true;
}

void switchPlayer() {
    current_player = (current_player == 'X') ? 'O' : 'X';
}

int main() {
    int choice;
    bool running = true;

    while(running) {
        displayBoard();
        cout << "\nPlayer " << current_player << ", enter your move (1-9): ";
        cin >> choice;

        if(choice < 1 || choice > 9) {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if(board[row][col] == 'X' || board[row][col] == 'O') {
            cout << "Spot already taken! Try again.\n";
            continue;
        }

        board[row][col] = current_player;

        if(checkWin()) {
            displayBoard();
            cout << "\nPlayer " << current_player << " wins the game!\n";
            running = false;
        } 
        else if(checkDraw()) {
            displayBoard();
            cout << "\nThe game is a draw!\n";
            running = false;
        } 
        else {
            switchPlayer();
        }
    }

    return 0;
}
