#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    char play_again;
    do {
        system("cls");
        cout << "=====================" << endl;
        cout << "Hangman: The Game" << endl;
        cout << "=====================" << endl;
        cout << "Instructions: Save your friend from being hanged by guessing the letters in the codeword." << endl;
        string words[] = {
            "bow", "apple", "chest", "nail", "tornado", "youtube", "lightning",
            "traffic", "waterfall", "mcdonalds", "patrick", "superman",
            "tooth", "sunflower", "keyboard", "island", "pikachu", "nintendo", "facebook",
            "eyebrow", "spongebob", "creeper", "octopus", "church", "tower", "tongue",
            "snowflake", "fish", "twitter", "pan", "jail", "pepsi", "hospital", "thunderstorm"
        };
        int word_count = 33;
        srand(time(0));
        int random = rand() % word_count;
        string Word = words[random];
        string answer = Word;
        for (int i = 0; i < Word.length(); i++) {
            if (isalpha(Word[i])) {
                answer[i] = '_';
            }
        }

        int misses = 0;
        char incorrect[7];
        int incorrect_count = 0;
        bool guess = false;
        char letter;

        while (answer != Word && misses < 7) {
            system("cls");
            switch (misses) {
                case 0:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
                case 1:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "  O   | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
                case 2:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "  O   | " << endl;
                    cout << "  |   | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
                case 3:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "  O   | " << endl;
                    cout << " /|   | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
                case 4:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "  O   | " << endl;
                    cout << " /|\\  | " << endl;
                    cout << "      | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
                case 5:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "  O   | " << endl;
                    cout << " /|\\  | " << endl;
                    cout << " /    | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
                case 6:
                    cout << "  +---+ " << endl;
                    cout << "  |   | " << endl;
                    cout << "  O   | " << endl;
                    cout << " /|\\  | " << endl;
                    cout << " / \\  | " << endl;
                    cout << "      | " << endl;
                    cout << " ========= " << endl;
                    break;
            }
            cout << "Incorrect Guesses: ";
            for (int i = 0; i < incorrect_count; i++) {
                cout << incorrect[i] << " ";
            }
            cout << endl;
            cout << "Codeword: ";
            for (int i = 0; i < answer.length(); i++) {
                cout << answer[i] << " ";
            }
            cout << endl;
            cout << "Please enter your guess: ";
            cin >> letter;
            guess = false;
            for (int i = 0; i < Word.length(); i++) {
                // Perform case-insensitive comparison for each letter
                if (tolower(letter) == tolower(Word[i])) {
                    answer[i] = Word[i];
                    guess = true;
                }
            }

            if (guess) {
                cout << "Correct!" << endl;
            } else {
                cout << "Incorrect! Another portion of the person has been drawn." << endl;
                incorrect[incorrect_count] = letter;
                incorrect_count++;
                misses++;
            }
        }

        if (answer == Word) {
            cout << "Hooray! You saved the person from being hanged" << endl;
        } else {
            cout << "Oh no! The man is hanged..." << endl;
            cout << "The codeword was: " << Word << endl;
        }
        cout << "Would you like to play again? (y/n): ";
        cin >> play_again;
    } while (play_again == 'y' || play_again == 'Y');
    cout << "Thank you for playing Hangman!" << endl;
    return 0;
}

