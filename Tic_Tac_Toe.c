
#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c\n",
        board[i][0], board[i][1], board[i][2]);

        if (i < 2)
            printf("---|---|---\n");
    }
}

int checkWin() {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;

        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return 1;
    }

    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}

int main() {
    int choice, moves = 0;
    char player = 'X';

    while (moves < 9) {
        displayBoard();

        printf("\nPlayer %c, enter position (1-9): ", player);
        scanf("%d", &choice);

        if (choice < 1 || choice > 9) {
            printf("Invalid position!\n");
            continue;
        }

        int r = (choice - 1) / 3;
        int c = (choice - 1) % 3;

        if (board[r][c] == 'X' || board[r][c] == 'O') {
            printf("Position already taken!\n");
            continue;
        }

        board[r][c] = player;
        moves++;

        if (checkWin()) {
            displayBoard();
            printf("\nPlayer %c Wins!\n", player);
            return 0;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    displayBoard();
    printf("\nMatch Draw!\n");

    return 0;
}
