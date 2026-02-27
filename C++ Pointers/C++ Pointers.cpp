// C++ Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void displayIntro();
void showStatus(int* goldPtr, double* securityPtr);
void exploreCave(int* goldPtr);
void upgradeSecurity(int* goldPtr, double* securityPtr);
void randomEvent(int* goldPtr, double* securityPtr);

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int gold = 100;
    double vaultSecurity = 1.0;

    int* goldPtr = &gold;
    double* securityPtr = &vaultSecurity;

    displayIntro();

    int choice;

    do
    {
        showStatus(goldPtr, securityPtr);

        cout << "What would you like to do?" << endl;
        cout << "1. Explore the cave for gold" << endl;
        cout << "2. Upgrade vault security" << endl;
        cout << "3. Trigger random event" << endl;
        cout << "4. Exit game" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            exploreCave(goldPtr);
            break;
        case 2:
            upgradeSecurity(goldPtr, securityPtr);
            break;
        case 3:
            randomEvent(goldPtr, securityPtr);
            break;
        case 4:
            cout << "Exiting game... Thanks for playing!" << endl;
            break;
        default:
            cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 4);

    cout << "Final Status:" << endl;
    showStatus(goldPtr, securityPtr);
}

void displayIntro()
{
    cout << "TREASURE VAULT ADVENTURE" << endl;
    cout << "You start with 100 gold and a basic vault." << endl;
    cout << "Earn gold and improve your security!" << endl;
}

void showStatus(int* goldPtr, double* securityPtr)
{
    cout << "CURRENT STATUS:" << endl;
    cout << "Gold: " << *goldPtr << endl;
    cout << "Vault Security Level: "
        << fixed << setprecision(2)
        << *securityPtr << endl;
}

void exploreCave(int* goldPtr)
{
    int foundGold = rand() % 41 + 10;

    cout << "You explore the cave..." << endl;
    cout << "You found " << foundGold << " gold!" << endl;

    *goldPtr += foundGold;

    cout << "Your gold has increased!" << endl;
}

void upgradeSecurity(int* goldPtr, double* securityPtr)
{
    const int cost = 50;

    cout << "Attempting security upgrade..." << endl;

    if (*goldPtr >= cost)
    {
        *goldPtr -= cost;
        *securityPtr += 0.5;

        cout << "Upgrade successful!" << endl;
        cout << "Security level increased." << endl;
    }
    else
    {
        cout << "Not enough gold!" << endl;
    }
}

void randomEvent(int* goldPtr, double* securityPtr)
{
    int eventType = rand() % 2;

    cout << "A random event occurs!" << endl;

    if (eventType == 0)
    {
        int stolen = rand() % 30 + 10;

        cout << "Thieves tried to break in!" << endl;

        stolen = static_cast<int>(stolen / *securityPtr);

        *goldPtr -= stolen;

        if (*goldPtr < 0)
            *goldPtr = 0;

        cout << "You lost " << stolen << " gold!" << endl;
    }
    else
    {
        cout << "You discovered an ancient vault booster!" << endl;

        *securityPtr += 0.3;

        cout << "Security increased!" << endl;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
