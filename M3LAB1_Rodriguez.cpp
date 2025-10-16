// CSC 134
// M3LAB1 - Choices with if statements
// Josue Rodriguez
// 1/16/2025
// Hunt Mission - choose to shoot or let the deer go away

#include <iostream>
using namespace std;

// Function declarations
void shootDeer();
void letGo();

int main() {
    string choice;

    cout << "You are deep in the forest on a hunt mission." << endl;
    cout << "A deer quietly appears in front of you." << endl;
    cout << "Do you SHOOT or LET IT GO? ";
    cin >> choice;

    // Convert input choice to lowercase manually or check both forms
    if (choice == "shoot" || choice == "SHOOT") {
        shootDeer();
    }
    else if (choice == "let" || choice == "LET" || choice == "go" || choice == "GO") {
        letGo();
    }
    else {
        cout << "That’s not a valid action — the deer runs away while you hesitate." << endl;
    }

    cout << "Mission complete. Thanks for playing!" << endl;
    return 0;
}

// Function definitions
void shootDeer() {
    cout << "You take a deep breath and pull the trigger..." << endl;
    cout << "The shot echoes through the woods — success! 🦌🎯" << endl;
}

void letGo() {
    cout << "You lower your rifle and watch the deer disappear into the trees." << endl;
    cout << "Sometimes, letting go shows more strength than taking the shot. 🌲🕊️" << endl;
}
