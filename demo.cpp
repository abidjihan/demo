#include <iostream>
using namespace std;

int main() {
    // Declare variables
    string name;
    int age;

    // Display a welcome message
    cout << "Hello! Welcome to the C++ program." << endl;

    // Take user input
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    // Display the entered information
    cout << "\n--- User Information ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;

    cout << "\nThank you for using the program!" << endl;

    return 0;
}
