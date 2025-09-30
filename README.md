# Rock_Paper_Scissor_Spock_Lizard

For VSCode-based editors and Clang. Requires CodeLLDB extension. clangd extension is recommended.

An assignment for the DTU course Basic C Programming.

A game in which the user plays rock paper scissor spock lizard versus the agent (the computer).

The program welcomes the user, and then prompts the user to chose to either start or exit the game. Once the game starts, the program initializes the RNG used by the agent, then executes an infinite loop, wherein the user selects a shape, followed by the agent picking a random shape. The two shapes are then compared, the round result is announced (tie, user wins or agent wins), and the loop repeats until the winning score of 5 is reached by either contenstant, after which the program terminates.

These files are released under [CC0 1.0](LICENSE).