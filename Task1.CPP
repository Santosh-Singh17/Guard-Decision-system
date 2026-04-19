#include <iostream>
using namespace std;

// function to decide which door to open
int chooseDoor(bool hasKey, bool isAuthorized, bool isAlert)
{
    // if everything is fine, allow safe exit
    if (hasKey && isAuthorized && !isAlert)
    {
        return 1;
    }
    // if there is any alert, it's dangerous
    else if (isAlert)
    {
        return 2;
    }
    // otherwise send back
    else
    {
        return 3;
    }
}

int main()
{
    bool hasKey, isAuthorized, isAlert;

    // taking input
    cout << "Enter 1 or 0 for hasKey: ";
    cin >> hasKey;

    cout << "Enter 1 or 0 for isAuthorized: ";
    cin >> isAuthorized;

    cout << "Enter 1 or 0 for isAlert: ";
    cin >> isAlert;

    int result = chooseDoor(hasKey, isAuthorized, isAlert);

    // printing result
    if (result == 1)
    {
        cout << "Safe Exit (Door 1)" << endl;
    }
    else if (result == 2)
    {
        cout << "Trap (Door 2)" << endl;
    }
    else
    {
        cout << "Back to Start (Door 3)" << endl;
    }

    return 0;
}