#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 5;
    const int MAX_DIGIT = 9;

    srand((time(0)));

    int winningDigits[SIZE] = {};
    int player[SIZE] = {};
    int matches = 0;

    for (int idx = 0; idx < SIZE; idx++)
    {
        winningDigits[idx] = rand() % (MAX_DIGIT + 1);
    }

    cout << "Type in five numbers from 0 to 9: ";
    for (int idx = 0; idx < SIZE; idx++)
    {
        cin >> player[idx];
    }

    cout << "Winning numbers: ";
    for (int idx = 0; idx < SIZE; idx++)
    {
        cout << winningDigits[idx] << " ";
        if (player[idx] == winningDigits[idx])
        {
            matches++;
        }
    }

    cout << "\nYou matched " << matches << " digit(s).\n";

    if (matches == SIZE)
    {
        cout << "Congratulations! You matched all five!\n";
    }

    return 0;
}
