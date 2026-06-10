#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser()
{
    string username, password;

    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream checkFile(username + ".txt");

    if (checkFile)
    {
        cout << "Error: Username already exists!" << endl;
        checkFile.close();
        return;
    }

    checkFile.close();

    ofstream outFile(username + ".txt");

    outFile << password;
    outFile.close();

    cout << "Registration Successful!" << endl;
}

void loginUser()
{
    string username, password, storedPassword;

    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream inFile(username + ".txt");

    if (!inFile)
    {
        cout << "Error: User does not exist!" << endl;
        return;
    }

    getline(inFile, storedPassword);
    inFile.close();

    if (password == storedPassword)
    {
        cout << "Login Successful! Welcome " << username << endl;
    }
    else
    {
        cout << "Error: Incorrect Password!" << endl;
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n===============================" << endl;
        cout << " Login & Registration System" << endl;
        cout << "===============================" << endl;
        cout << "1. Register" << endl;
        cout << "2. Login" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            registerUser();
            break;

        case 2:
            loginUser();
            break;

        case 3:
            cout << "Thank You!" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}