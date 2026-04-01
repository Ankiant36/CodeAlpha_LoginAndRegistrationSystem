#include <iostream>
#include <fstream>
using namespace std;

bool userExists(string username) {
    ifstream file(username + ".txt");
    return file.good();
}

void registerUser() {
    string username, password;

    cout << "Enter username: ";
    cin >> username;

    if(userExists(username)) {
        cout << "Username already exists!\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    ofstream file(username + ".txt");
    file << username << endl << password;
    file.close();

    cout << "Registration successful\n";
}

void loginUser() {
    string username, password, u, p;

    cout << "Enter username: ";
    cin >> username;

    if(!userExists(username)) {
        cout << "User not found\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    ifstream file(username + ".txt");
    file >> u >> p;

    if(username == u && password == p)
        cout << "Login successful\n";
    else
        cout << "Incorrect password\n";

    file.close();
}

int main() {
    int choice;

    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if(choice == 1)
        registerUser();
    else if(choice == 2)
        loginUser();
    else
        cout << "Invalid choice\n";

   

    return 0;
}