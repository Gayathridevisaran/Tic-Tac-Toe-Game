#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    printf("\n");
    printf(" %c | %c | %c ", board[0][0], board[0][1], board[0][2]);
    printf("\n---|---|---\n");
    printf(" %c | %c | %c ", board[1][0], board[1][1], board[1][2]);
    printf("\n---|---|---\n");
    printf(" %c | %c | %c ", board[2][0], board[2][1], board[2][2]);
    printf("\n\n");
}

int checkWin() {
    int i;

    // rows
    for(i=0;i<3;i++)
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
            return 1;

    // columns
    for(i=0;i<3;i++)
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i])
            return 1;

    // diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
        return 1;

    if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
        return 1;

    return 0;
}

int main() {
    int player = 1, choice;
    char mark;

    for(int i=0;i<9;i++) {
        displayBoard();

        if(player % 2 == 1)
            mark = 'X';
        else
            mark = 'O';

        printf("Player %d enter position: ", player);
        scanf("%d",&choice);

        int row = (choice-1)/3;
        int col = (choice-1)%3;

        if(board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = mark;
        } else {
            printf("Invalid move! Try again.\n");
            i--;
            continue;
        }

        if(checkWin()) {
            displayBoard();
            printf("Player %d wins!\n", player);
            return 0;
        }

        player = (player==1)?2:1;
    }

    displayBoard();
    printf("Game Draw!\n");

    return 0;
}