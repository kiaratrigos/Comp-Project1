#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>


    void boardLayout(char board[9]) {
        
        int i;
        
        for (i = 0; i < 9; i++) {
            board[i] = ' ';
        }
    }

    void boardDisplay(char board[9]) {
        char c[9];
        int i;
        
        for (i = 0; i < 9; i++){
            c[i] = board[i];
    }
    for (i = 0; i < 9; i++) {
        if (c[i] == ' ') {
            c[i] = '0' +i;
        }
    }
    
    printf("\n");
    printf("-----------\n");
    printf(" %c | %c | %c \n", c[0], c[1], c[2]);
    printf("-----------\n");
    printf(" %c | %c | %c \n", c[3], c[4], c[5]);
    printf("-----------\n");
    printf(" %c | %c | %c \n", c[6], c[7], c[8]);
    printf("-----------\n");
    printf("\n");
    }
    
    bool youWin(char board[9], char player) {
    
    if ((board[0] == player) && (board[1] == player) && (board[2] == player)) {
        
        return true;
    }
    
    if ((board[3] == player) && (board[4] == player) && (board[5] == player)) {
        
        return true;
    }
    
    if ((board[6] == player) && (board[7] == player) && (board[8] == player)) {
        
        return true;
    }
    
    //up is checking horizontal wins------------
    
    
    if ((board[0] == player) && (board[3] == player) && (board[6] == player)) {
        
        return true;
    }
    
    if ((board[1] == player) && (board[4] == player) && (board[7] == player)) {
        
        return true;
    }
    
    if ((board[2] == player) && (board[5] == player) && (board[8] == player)) {
        
        return true;
    }
    
    //up is checking vertical wins------------
    
    
    if ((board[0] == player) && (board[4] == player) && (board[8] == player)) {
        
        return true;
    }
    
    if ((board[2] == player) && (board[4] == player) && (board[6] == player)) {
        
        return true;
    }
    
    return false;
    }
    
    //up is checking horizontal wins------------

    char otherPlayer(char player) {
        
        if (player == 'O') {
            return 'X';
        }
        
        else {
            return 'O';
        }
    }
    
    
    //make a thing where it dosnt accept letters, only numbers-------------
    
    int getHumanMove(char board[9])
{
    int move;
    int result;

    while (true)
    {
        printf("Enter your move in the range (0-8): \n");
        printf("\n");
        result = scanf("%d", &move);
        

        if (result != 1)
        {
            int ch;

            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            printf("Invalid input. Please enter a number.\n");
            printf("\n");
            fflush(stdout);
            sleep(2);
            continue;
        }

        if (move < 0 || move > 8)
        {
            printf("Invalid position.\n");
            printf("\n");
            fflush(stdout);
            sleep(2);
            continue;
        }

        if (board[move] != ' ')
        {
            printf("That spot is already occupied. Try again.\n");
            fflush(stdout);
            sleep(2);
            continue;
        }

        return move;
    }
}
    
    int getComputerMove(char board[9]) {
        
        int move;
        
        clock_t start;
        printf("Computer is thinking.....\n");
        printf("\n");
        start = clock();
        
        while ((double)(clock() - start) / CLOCKS_PER_SEC < 1.5)
    {
        
    }

        
        do { 
            move = rand() % 9;
        }
            while (board[move] != ' ');
            
            return move;
            
    }
    
    void takeTurn(char board[9], char player)
{
    int move;

    if (player == 'O')
    {
        move = getHumanMove(board);
        
        printf("\n");
        printf("You chose position %d!\n", move);
        fflush(stdout);
        sleep(2);
    }
    else
    {
        printf("Computer is thinking...\n");
        fflush(stdout);
        sleep(2);

        move = getComputerMove(board);

        printf("Computer chose position %d\n", move);
        fflush(stdout);
        sleep(2);
    }

    board[move] = player;
}
    
    
    void playGame(void) {
        
        char board[9];
        char player = 'O';
        bool gameOver = false;
        
        boardLayout(board);
        
        printf("\n");
        printf("Get ready to play...\n");
        fflush(stdout);
        sleep(3);
        
        boardDisplay(board);
        
        
        while (!gameOver) {
            
            takeTurn(board, player);
            boardDisplay(board);
        
        if (youWin(board, player)) {
            
            printf("\n");
            fflush(stdout);
            sleep(2);
            
            printf("Player %c wins!\n", player);
            fflush(stdout);
            sleep(2);
            
            gameOver = true;
        }
        
        else {
        
        int i;
        bool boardFull = true;
         
         for (i = 0; i < 9; i++) {
             
             if (board[i] == ' ') {
                 boardFull = false;
             }
         }
         
         if (boardFull) {
             
             printf("\nIts a draw!\n");
             fflush(stdout);
             sleep(2);
             gameOver = true;
         }
        }
        
         if (!gameOver) {
                player = otherPlayer(player);
                
        printf("\n");
        fflush(stdout);
        sleep(2);
         }
        }
    }
        
         bool playAgain(void)
{
    char answer;
    int ch;

    while (true)
    {
        printf("\nWould you like to play again?\n");
        printf("Enter (c) to continue or (q) to quit: ");
        fflush(stdout);
        sleep(2);

        if (scanf(" %c", &answer) != 1)
        {
            return false;
        }

        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }

        if (answer == 'c' || answer == 'C')
        {
            printf("\nStarting a new game...\n\n");
            fflush(stdout);
            sleep(2);
            return true;
        }
        else if (answer == 'q' || answer == 'Q')
        {
            printf("\nThanks for playing!\n");
            fflush(stdout);
            sleep(2);
            return false;
        }
        else
        {
            printf("\nInvalid choice. Please enter c to continue or q to quit.\n\n");
            fflush(stdout);
            sleep(2);
        }
    }
}

 int main(void) {
            
    srand(time(NULL));
    
    printf("----------------------------------------\n");
    printf("|**************************************|\n");
    printf("|**** TIC-TAC-TOE VS. THE COMPUTER ****|\n");
    printf("|**************************************|\n");
    printf("----------------------------------------\n");
    
    
        sleep(2);
        
        printf("\nPlese read the rules:\n\n");
    printf("- You are O and you go first.\n");
    printf("- The computer is X.\n");
    printf("- On your turn, enter the number of an empty square (0-8).\n");
    printf("- Get three of your symbols in a row to win!\n");
    printf("- You can win horizontally, vertically, or diagonally.\n");
    printf("- If the board fills up and nobody wins, the game is a draw.\n\n");

    printf("The game will begin shortly. Good luck!\n\n");
    fflush(stdout);
    sleep(7);
        
    do {
        
        playGame();
    }
    
    while (playAgain());
    
    return 0;
}
