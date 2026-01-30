#include <iostream> // to use cin and cout 
#include <cstdlib>  // to use srand and rand() function to generate random number 
#include <ctime>   // to use the time
using namespace std;
int main()
{
    cout << "\n\t\t\t Welcome to Number Guessing Game!!\n " << endl;
    cout << "You have to guess between 1 to 100 . You have limites based on the level you choose. Good Luck!\n"
    << endl;
    srand(time(0));
    while (true)
    {
        cout << "============ Enter the difficulty level ============\n"
             << endl;
        cout << "1 For Easy! \t\t\t\t 2 For Medium! \t\t\t\t 3 For Difficult! \t\t\t\t 0 For Ending the game!\n"
             << endl;

        int difficultyLevel;
        cout << "Enter your Difficulty Level : ";
        cin >> difficultyLevel;

        int secretNumber = 1 + ((rand()) % 100);
        int playerChoice;

        // If user enter easy level than this if satement is used
        if (difficultyLevel == 1)
        {
            cout << "You have selected easy level. You get 10 chances to guess the secret number between 1 to 100. All The Best! \n"
                 << endl;
            int choicesLeft = 10;
            for (int i = 1; i <= 10; i++)
            {
                cout << "Enter the number : ";
                cin >> playerChoice;
                if (playerChoice == secretNumber)
                {
                    cout << "Well Played You Won! " << playerChoice << " is the secret number \n"
                         << endl;
                    cout << "Thanks for Playing....." << endl;
                    cout << "Play the game again with us!!\n\n"
                         << endl;
                    break;
                }
                else
                {
                    cout << "No, " << playerChoice << " is not the secret number"
                         << endl;
                    if (playerChoice > secretNumber)
                    {
                        cout << "The " << playerChoice << " number is greater than the secret number!"<< endl;
                    }
                    else
                    {
                        cout << "The " << playerChoice << " number is smaller than the secret number"<< endl;
                    }
                    choicesLeft--;
                    cout << "You have only " << choicesLeft << " chances!";
                    if (choicesLeft == 0)
                    {
                        cout << "You have lost the game! you have not find the secret number the secret number is " << secretNumber << "\n Play the game again to win!! \n\n";
                    }
                }
            }
        }
        // If user enter the medium level than this if statement is used
        else if (difficultyLevel == 2)
        {
            cout << "You have selected medium level. You get 7 chances to guess the secret number between 1 to 100. All The Best! \n"
                 << endl;
            int choicesLeft = 7;
            for (int i = 1; i <= 7; i++)
            {
                cout << "Enter the number : " << endl;
                cin >> playerChoice;
                if (playerChoice == secretNumber)
                {
                    cout << "Well Played You Won! " << playerChoice << " is the secret number \n"
                         << endl;
                    cout << "Thanks for Playing....." << endl;
                    cout << "Play the game again with us!!\n\n"
                         << endl;
                    break;
                }
                else
                {
                    cout << "No, " << playerChoice << " is not the secret number"<< endl;
                    if (playerChoice > secretNumber)
                    {
                        cout << "The " << playerChoice << " number is greater than the secret number!"<< endl;
                    }
                    else
                    {
                        cout << "The " << playerChoice << " number is smaller than the secret number"<< endl;
                    }
                    choicesLeft--;
                    cout << "You have only " << choicesLeft << " chances!";
                    if (choicesLeft == 0)
                    {
                        cout << "You have lost the game! you have not find the secret number the secret number is " << secretNumber << "\n Play the game again to win!! \n\n";
                    }
                }
            }
        }
        // If user enter the diffiuclt level than this if statement is used
        else if (difficultyLevel == 3)
        {
            cout << "You have selected difficult level. You get 5 chances to guess the secret number between 1 to 100. All The Best! \n"
                 << endl;
            int choicesLeft = 5;
            for (int i = 1; i <= 5; i++)
            {
                cout << "Enter the number : " << endl;
                cin >> playerChoice;
                if (playerChoice == secretNumber)
                {
                    cout << "Well Played You Won! " << playerChoice << " is the secret number \n"
                         << endl;
                    cout << "Thanks for Playing....." << endl;
                    cout << "Play the game again with us!!\n\n"
                         << endl;
                    break;
                }
                else
                {

                    
                    cout << "No, " << playerChoice << " is not the secret number \n"
                         << endl;
                    if (playerChoice > secretNumber)
                    {
                        cout << "The " << playerChoice << " number is greater than the secret number!"<< endl;
                    }
                    else
                    {
                        cout << "The " << playerChoice << " number is smaller than the secret number"<< endl;
                    }
                    choicesLeft--;
                    cout << "You have only " << choicesLeft << " chances!";
                    if (choicesLeft == 0)
                    {
                        cout << "You have lost the game! you have not find the secret number the secret number is " << secretNumber << "\n Play the game again to win!! \n\n";
                    }
                }
            }
        }
        // If user enter the 0 than this if statement is used
        else if (difficultyLevel == 0)
        {
            exit(0);
        }
        // If user enter the wrong value than this if statement is used
        else
        {
            cout << "You Entered the wrong choice enter the level from this (1,2,3 or 0)"
                 << endl;
        }
    }
    return 0;
}