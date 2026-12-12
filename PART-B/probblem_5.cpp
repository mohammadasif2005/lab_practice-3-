/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

class UserAccount {
private:
    string username;
    string password;

public:
    UserAccount(string username = "") : username(username), password("") {}

    void setPassword(const string& pass) {
        if (pass.length() < 6) {
            throw invalid_argument("Password must be at least 6 characters long.");
        }

        bool hasUpper = false;
        bool hasLower = false;
        bool hasDigit = false;
        bool hasSpecial = false;

        for (char ch : pass) {
            unsigned char uch = static_cast<unsigned char>(ch);
            if (isupper(uch)) hasUpper = true;
            else if (islower(uch)) hasLower = true;
            else if (isdigit(uch)) hasDigit = true;
            else if (!isspace(uch)) hasSpecial = true;
        }

        if (!hasUpper) {
            throw invalid_argument("Password must contain at least one uppercase letter.");
        }
        if (!hasLower) {
            throw invalid_argument("Password must contain at least one lowercase letter.");
        }
        if (!hasDigit) {
            throw invalid_argument("Password must contain at least one digit.");
        }
        if (!hasSpecial) {
            throw invalid_argument("Password must contain at least one special character.");
        }

        password = pass;
    }

    string getPassword() const {
        return password;
    }
};

int main() {
    UserAccount account("asif_cse");

    string testPasswords[] = {"abc", "NoSpecial1", "Strong@Pass1"};

    for (const string& pwd : testPasswords) {
        try {
            account.setPassword(pwd);
            cout << "Password '" << pwd << "' accepted successfully!" << endl;
        } catch (const invalid_argument& e) {
            cout << "Validation failed for '" << pwd << "': " << e.what() << endl;
        } catch (...) {
            cout << "An unexpected error occurred during password validation." << endl;
        }
    }

    return 0;
}
