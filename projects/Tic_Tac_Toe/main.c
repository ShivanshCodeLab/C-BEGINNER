#include <stdio.h>

void init_board(char b[3][3]) {
    char c = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            b[i][j] = c++;
        }
    }
}

void print_board(char b[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", b[i][0], b[i][1], b[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

int check_win(char b[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (b[i][0] == b[i][1] && b[i][1] == b[i][2]) return 1;
        if (b[0][i] == b[1][i] && b[1][i] == b[2][i]) return 1;
    }
    if (b[0][0] == b[1][1] && b[1][1] == b[2][2]) return 1;
    if (b[0][2] == b[1][1] && b[1][1] == b[2][0]) return 1;
    return 0;
}

int main() {
    char board[3][3];
    init_board(board);
    int moves = 0, player = 1, pos;

    while (moves < 9) {
        print_board(board);
        char mark = (player == 1) ? 'X' : 'O';
        printf("Player %d (%c), choose cell (1-9): ", player, mark);
        if (scanf("%d", &pos) != 1 || pos < 1 || pos > 9) {
            printf("Invalid input.\n");
            while (getchar() != '\n');
            continue;
        }
        int r = (pos - 1) / 3;
        int c = (pos - 1) % 3;
        if (board[r][c] == 'X' || board[r][c] == 'O') {
            printf("Cell already taken!\n");
            continue;
        }
        board[r][c] = mark;
        moves++;
        if (check_win(board)) {
            print_board(board);
            printf("Player %d (%c) wins!\n", player, mark);
            return 0;
        }
        player = (player == 1) ? 2 : 1;
    }
    print_board(board);
    printf("It's a draw!\n");
    return 0;
}
