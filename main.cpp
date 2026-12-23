#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

// Encrypts alphabetic characters using the Caesar Cipher.
string encryptMessage(string message, int key)
{
    string result = "";

    for (int i = 0; i < message.length(); i++)
    {
        char ch = message[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            ch = (ch - 'A' + key) % 26 + 'A';
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            ch = (ch - 'a' + key) % 26 + 'a';
        }

        result += ch;
    }

    return result;
}

// Decrypts a message by reversing the encryption shift.
string decryptMessage(string message, int key)
{
    return encryptMessage(message, 26 - key);
}

// Saves each operation in CaesarRecords.txt.
void saveRecord(string type, string original, string result, int key)
{
    ofstream file("CaesarRecords.txt", ios::app);

    if (file.is_open())
    {
        file << "Operation: " << type << endl;
        file << "Original Message: " << original << endl;
        file << "Result Message: " << result << endl;
        file << "Shift Key: " << key << endl;
        file << "-----------------------------------" << endl;
        file.close();

        cout << "Record saved successfully." << endl;
    }
    else
    {
        cout << "Error: Could not open the records file." << endl;
    }
}

// Displays all previously saved records.
void viewRecords()
{
    ifstream file("CaesarRecords.txt");
    string line;

    if (file.is_open())
    {
        cout << "\n========== SAVED RECORDS ==========\n";

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
        cout << "===================================\n";
    }
    else
    {
        cout << "No records file found yet. Save a record first." << endl;
    }
}

int main()
{
    int choice;
    int key;
    string message;
    string result;

    do
    {
        cout << "\n========== CAESAR CIPHER ==========\n";
        cout << "1. Encrypt Message\n";
        cout << "2. Decrypt Message\n";
        cout << "3. View Saved Records\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number from 1 to 4.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1 || choice == 2)
        {
            cout << "Enter message: ";
            getline(cin, message);

            cout << "Enter shift key (1-25): ";
            cin >> key;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid key. Please enter a number from 1 to 25.\n";
                continue;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (key < 1 || key > 25)
            {
                cout << "Key must be between 1 and 25.\n";
                continue;
            }

            if (choice == 1)
            {
                result = encryptMessage(message, key);
                cout << "Encrypted Message: " << result << endl;
                saveRecord("Encryption", message, result, key);
            }
            else
            {
                result = decryptMessage(message, key);
                cout << "Decrypted Message: " << result << endl;
                saveRecord("Decryption", message, result, key);
            }
        }
        else if (choice == 3)
        {
            viewRecords();
        }
        else if (choice == 4)
        {
            cout << "Thank you for using Caesar Cipher.\n";
        }
        else
        {
            cout << "Invalid choice. Please select 1, 2, 3, or 4.\n";
        }

    } while (choice != 4);

    return 0;
}
