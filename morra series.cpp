
#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

int main() {

    const int MAX_FINGERS = 5,
              MIN_FINGERS = 1,
              MAX_GUESS = 10,
              MIN_GUESS = 0;

    int playerOneFingers,
        playerTwoFingers,
        playerOneGuess,
        playerTwoGuess,
        sum,
        playerOneWins = 0,
        playerTwoWins = 0;

    ofstream out("morraSeriesResults.txt");

    if (!out) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    for (int game = 1; game <= 10; game++) {

        cout << "\nGame " << game << endl;
        cout << "-----------------------------" << endl;

        // Player 1 input
        cout << "Player 1, enter fingers (1-5): ";
        cin >> playerOneFingers;

        cout << "Player 1, enter your guess (0-10): ";
        cin >> playerOneGuess;

        // Player 2 input
        cout << "\nPlayer 2, enter fingers (1-5): ";
        cin >> playerTwoFingers;

        cout << "Player 2, enter your guess (0-10): ";
        cin >> playerTwoGuess;

        // Validate input
        if (playerOneFingers < MIN_FINGERS || playerOneFingers > MAX_FINGERS ||
            playerTwoFingers < MIN_FINGERS || playerTwoFingers > MAX_FINGERS ||
            playerOneGuess < MIN_GUESS || playerOneGuess > MAX_GUESS ||
            playerTwoGuess < MIN_GUESS || playerTwoGuess > MAX_GUESS) {

            cout << "Invalid input! Please enter values within the given ranges." << endl;
            game--;
            continue;
        }

        // Display game information
        cout << "\nPlayer" << setw(12) << "|Fingers" << setw(12) << "|Guess" << endl;
        cout << "============|===========|============" << endl;

        cout << setw(12) << "1" << "|" << setw(11) << playerOneFingers << "|" << playerOneGuess << endl;
        cout << setw(12) << "2" << "|" << setw(11) << playerTwoFingers << "|" << playerTwoGuess << endl;

        // Save game information
        out << "\nGame " << game << endl;
        out << "Player" << setw(12) << "|Fingers" << setw(12) << "|Guess" << endl;
        out << "============|===========|============" << endl;
        out << setw(12) << "1" << "|" << setw(11) << playerOneFingers << "|" << playerOneGuess << endl;
        out << setw(12) << "2" << "|" << setw(11) << playerTwoFingers << "|" << playerTwoGuess << endl;

        // Calculate correct total
        sum = playerOneFingers + playerTwoFingers;

        cout << "\nCorrect total is " << sum << endl;
        out << "\nCorrect total is " << sum << endl;

        // Determine winner
        if (sum == playerOneGuess && sum == playerTwoGuess) {
            cout << "TIE" << endl;
            out << "TIE" << endl;
        }
        else if (sum == playerOneGuess) {
            cout << "Player 1 Wins" << endl;
            out << "Player 1 Wins" << endl;
            playerOneWins++;
        }
        else if (sum == playerTwoGuess) {
            cout << "Player 2 Wins" << endl;
            out << "Player 2 Wins" << endl;
            playerTwoWins++;
        }
        else {
            cout << "NO ONE WINS" << endl;
            out << "NO ONE WINS" << endl;
        }
    }

    // Series summary
    cout << "\n=====================================" << endl;
    cout << "Summary of the series" << endl;
    cout << "=====================================" << endl;

    cout << "Player 1 won " << playerOneWins << " games" << endl;
    cout << "Player 2 won " << playerTwoWins << " games" << endl;

    out << "\n=====================================" << endl;
    out << "Summary of the series" << endl;
    out << "=====================================" << endl;

    out << "Player 1 won " << playerOneWins << " games" << endl;
    out << "Player 2 won " << playerTwoWins << " games" << endl;

    cout << "\nWinner of the series: ";
    out << "\nWinner of the series: ";

    if (playerOneWins > playerTwoWins) {
        cout << "Player 1" << endl;
        out << "Player 1" << endl;
    }
    else if (playerOneWins < playerTwoWins) {
        cout << "Player 2" << endl;
        out << "Player 2" << endl;
    }
    else {
        cout << "It is a TIE" << endl;
        out << "It is a TIE" << endl;
    }

    out.close();

    return 0;
}

