#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
    string email;
};

vector<Contact> contacts;

void addContact() {
    Contact c;
    cout << "Enter Name: ";
    cin >> c.name;
    cout << "Enter Phone: ";
    cin >> c.phone;
    cout << "Enter Email: ";
    cin >> c.email;
    contacts.push_back(c);
    cout << "Contact added successfully!\n";
}

void viewContacts() {
    if (contacts.empty()) {
        cout << "No contacts available.\n";
        return;
    }
    for (int i = 0; i < contacts.size(); i++) {
        cout << i + 1 << ". " << contacts[i].name 
             << " | " << contacts[i].phone 
             << " | " << contacts[i].email << endl;
    }
}

void editContact() {
    int index;
    viewContacts();
    cout << "Enter contact number to edit: ";
    cin >> index;
    if (index < 1 || index > contacts.size()) {
        cout << "Invalid selection.\n";
        return;
    }
    cout << "Enter new Name: ";
    cin >> contacts[index-1].name;
    cout << "Enter new Phone: ";
    cin >> contacts[index-1].phone;
    cout << "Enter new Email: ";
    cin >> contacts[index-1].email;
    cout << "Contact updated successfully!\n";
}

void deleteContact() {
    int index;
    viewContacts();
    cout << "Enter contact number to delete: ";
    cin >> index;
    if (index < 1 || index > contacts.size()) {
        cout << "Invalid selection.\n";
        return;
    }
    contacts.erase(contacts.begin() + index - 1);
    cout << "Contact deleted successfully!\n";
}

int main() {
    int choice;
    do {
        cout << "\n--- Contact Management System ---\n";
        cout << "1. Add Contact\n";
        cout << "2. View Contacts\n";
        cout << "3. Edit Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: editContact(); break;
            case 4: deleteContact(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
