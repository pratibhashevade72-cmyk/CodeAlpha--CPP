#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password;
    string u, p;

    cout << "\nEnter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream in("users.txt");

    while(in >> u >> p) {
        if(u == username) {
            cout << "Username already exists!\n";
            in.close();
            return;
        }
    }
    in.close();

    ofstream out("users.txt", ios::app);
    out << username << " " << password << endl;
    out.close();

    cout << "Registration successful!\n";
}

void loginUser() {
    string username, password;
    string u, p;
    bool found = false;

    cout << "\nEnter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream in("users.txt");

    while(in >> u >> p) {
        if(u == username && p == password) {
            found = true;
            break;
        }
    }

    in.close();

    if(found) {
        cout << "Login successful! Welcome " << username << endl;
    } else {
        cout << "Invalid username or password!\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== LOGIN SYSTEM =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 3);

    return 0;
}
