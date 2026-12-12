/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory {
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string productName, int availableQuantity)
        : productName(productName), availableQuantity(availableQuantity) {}

    void purchase(int quantity) {
        if (quantity <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }
        if (quantity > availableQuantity) {
            throw runtime_error("Requested quantity exceeds available stock.");
        }
        availableQuantity -= quantity;
        cout << "Purchased " << quantity << " of '" << productName
             << "'. Remaining stock: " << availableQuantity << endl;
    }

    int getAvailableQuantity() const {
        return availableQuantity;
    }
};

int main() {
    Inventory item("USB-C Hub", 10);

    int orders[] = {3, 0, 15};

    for (int qty : orders) {
        try {
            item.purchase(qty);
        } catch (const invalid_argument& e) {
            cout << "[Invalid Input] " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "[Stock Error] " << e.what() << endl;
        } catch (...) {
            cout << "[Unexpected Error] Purchase failed." << endl;
        }
    }

    return 0;
}
