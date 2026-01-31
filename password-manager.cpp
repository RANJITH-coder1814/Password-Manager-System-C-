#include <iostream>
#include <vector>
using namespace std;

class Account {
public:
    string site;
    string username;
    string password;

    Account(string s, string u, string p) {
        site = s;
        username = u;
        password = p;
    }
};

class PasswordManager {
    vector<Account> accounts;

public:
    void addAccount() {
        string site, user, pass;

        cout << "Enter Website Name: ";
        cin.ignore();
        getline(cin, site);

        cout << "Enter Username: ";
        getline(cin, user);

        cout << "Enter Password: ";
        getline(cin, pass);

        accounts.push_back(Account(site, user, pass));
        cout << "✅ Account saved successfully!\n\n";
    }

    void viewAccounts() {
        if (accounts.empty()) {
            cout << "⚠ No accounts saved!\n\n";
            return;
        }

        cout << "\nSaved Accounts:\n";
        for (int i = 0; i < accounts.size(); i++) {
            cout << "\nWebsite : " << accounts[i].site;
            cout << "\nUsername: " << accounts[i].username;
            cout << "\nPassword: " << accounts[i].password << endl;
        }
        cout << endl;
    }

    void searchAccount() {
        string site;
        cout << "Enter website to search: ";
        cin.ignore();
        getline(cin, site);

        for (auto &a : accounts) {
            if (a.site == site) {
                cout << "\nAccount Found!\n";
                cout << "Website : " << a.site << endl;
                cout << "Username: " << a.username << endl;
                cout << "Password: " << a.password << endl << endl;
                return;
            }
        }
        cout << "❌ Account not found!\n\n";
    }
};

int main() {
    PasswordManager pm;
    int choice;

    while (true) {
        cout << "===== Password Manager =====\n";
        cout << "1. Add Account\n";
        cout << "2. View Accounts\n";
        cout << "3. Search Account\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: pm.addAccount(); break;
            case 2: pm.viewAccounts(); break;
            case 3: pm.searchAccount(); break;
            case 4: cout << "👋 Exiting... Stay Secure!\n"; return 0;
            default: cout << "⚠ Invalid choice! Try again.\n\n";
        }
    }
}
