#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Defines an enumeration, where the two variables, player1 and player2, are
// declared to hold the choices of the human player and the computer (agent)
enum { SPOCK, SCISSORS, PAPER, ROCK, LIZARD, SHAPE_COUNT } player1, player2;

// Creates an array of string emoji that correspond to each shape defined in the
// enum type
const char *SHAPE_STRINGS[] = {"🖖", "✂️", "️🗒️", "🪨", "🦎"};
// The score a player must reach to win the game
const int WINNING_SCORE = 5;

// Counters that track how many rounds each side has won
int player1_score = 0;
int player2_score = 0;

// Single character varible used to handle user input in the menu
char input;

int main() {
  printf("Welcome to 🖖  ✂️  🗒️  🪨  🦎 ! \n"
         "(s) Single player \n"
         "(e) Exit \n"
         "Select an item: "); // Prints a greeting, a short menu,
                              // and prompts the user to choose an option

  do {

    input = getchar(); // Read user input

    if (input == 's')
      puts("Starting game 🎉"); // If user typed 's', start the game
    else if (input == 'e') {
      puts("Goodbye");
      return 0; // If the user typed 'e', exit the game
    } else {
      puts("invalid input, try again");
      continue; // Otherwise, prompt the user to try again,
                // and restart the do...while loop
    }
  } while (input != 's'); // Checks if user typed 's' and loops until they do

  srand(time(NULL)); // Seeds the pseudo-random number generator with the
                     // current calender time

  while (true) { // Infinite loop exited with return statements inside
    printf("Select a shape: \n 0🖖  || 1✂️  || 2🗒️  || 3🪨  || 4🦎 :");
    // Prompt the user to select a shape

    int ch = getchar(); // Read user input

    while (ch == '\n')
      ch = getchar(); // Skip sray newlines from the previous input

    if (ch < '0' || ch > '4') {
      puts("Invalid choice – please type 0‑4");
      continue; // If user input is invalid, restart the infinite loop
    }

    player1 = ch - '0'; // Convert ASCII digit to numeric 0‑4

    player2 = rand() % SHAPE_COUNT; // Generates a random shape for the agent

    // Prints both the players and the agents chosen shape
    printf("Player: %s \n", SHAPE_STRINGS[player1]);
    printf("Agent: %s \n", SHAPE_STRINGS[player2]);

    int diff = (player1 - player2 + SHAPE_COUNT) % SHAPE_COUNT;
    // Computes the circular distance between the two
    // choices. Adding SHAPE_COUNT before the modulo
    // prevents a negative result

    if (diff == 0)
      puts("Tie."); // If both chose the same shape, announce a tie
    else if (diff <= 2) {
      puts("You won the round.");
      player1_score++; // If the user won the round, announce this, and
                       // increment the score
    } else {
      puts("Agent won the round.");
      player2_score++; // If the agent won the round, announce this, and
                       // increment the score
    }

    printf("👫:🤖  %d:%d \n", player1_score,
           player2_score); // Displays the current score

    puts(""); // Prints a blank line to separate rounds visually

    if (player1_score == WINNING_SCORE) {
      puts("You won the game!");
      return 0; // If the user won, announce this and exit the game
    } else if (player2_score == WINNING_SCORE) {
      puts("Agent won the game!");
      return 0; // If the agent won, announce this and exit the game
    }
  }
}
