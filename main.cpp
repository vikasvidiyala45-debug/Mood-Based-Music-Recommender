#include <iostream>
using namespace std;

// Function declarations
void showLanguageMenu();
void showMoodMenu();
void showSongs(int, int);

int main()
{
    int lang, mood;

    cout << "=====================================\n";
    cout << "   MOOD BASED MUSIC RECOMMENDER\n";
    cout << "=====================================\n";

    while (true)
    {
        showLanguageMenu();
        cout << "Enter choice: ";
        cin >> lang;

        if (lang == 0)
        {
            cout << "\nGoodbye!\n";
            break;
        }

        if (lang < 1 || lang > 3)
        {
            cout << "Invalid Choice!\n";
            continue;
        }

        showMoodMenu();
        cout << "Enter mood: ";
        cin >> mood;

        if (mood < 1 || mood > 6)
        {
            cout << "Invalid Mood!\n";
            continue;
        }

        showSongs(lang, mood);
    }

    return 0;
}