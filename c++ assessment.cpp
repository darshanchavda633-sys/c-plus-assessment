#include <iostream>
#include <string>
using namespace std;

// Class for Food Ordering System
class FoodOrder {
private:
    string customerName;   // To store customer name
    int choice;            // Menu choice
    int quantity;          // Quantity of food
    float totalBill;       // Final bill

public:
    // Constructor to initialize totalBill
    FoodOrder() {
        totalBill = 0;
    }

    // Function to take customer name
    void getCustomerDetails() {
        cout << "Enter Customer Name: ";
        getline(cin, customerName);
    }

    // Function to show menu
    void showMenu() {
        cout << "\n===== Welcome to Food Ordering System =====\n";
        cout << "Hello, " << customerName << "! Please select from the menu:\n";
        cout << "1. Pizza      - Rs. 200\n";
        cout << "2. Burger     - Rs. 100\n";
        cout << "3. Pasta      - Rs. 150\n";
        cout << "4. Sandwich   - Rs. 120\n";
        cout << "5. Cold Drink - Rs.  50\n";
        cout << "6. Exit\n";
        cout << "==========================================\n";
    }

    // Function to calculate bill based on choice and quantity
    void takeOrder() {
        cout << "\nEnter your choice: ";
        cin >> choice;

        // Using switch-case for menu handling
        switch (choice) {
            case 1:
                cout << "Enter Quantity of Pizza: ";
                cin >> quantity;
                totalBill += quantity * 200;
                cout << quantity << " Pizza(s) added to your order!\n";
                break;
            case 2:
                cout << "Enter Quantity of Burger: ";
                cin >> quantity;
                totalBill += quantity * 100;
                cout << quantity << " Burger(s) added to your order!\n";
                break;
            case 3:
                cout << "Enter Quantity of Pasta: ";
                cin >> quantity;
                totalBill += quantity * 150;
                cout << quantity << " Pasta(s) added to your order!\n";
                break;
            case 4:
                cout << "Enter Quantity of Sandwich: ";
                cin >> quantity;
                totalBill += quantity * 120;
                cout << quantity << " Sandwich(es) added to your order!\n";
                break;
            case 5:
                cout << "Enter Quantity of Cold Drink: ";
                cin >> quantity;
                totalBill += quantity * 50;
                cout << quantity << " Cold Drink(s) added to your order!\n";
                break;
            case 6:
                cout << "Exiting... Thank you!\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    }

    // Function to display total bill
    void showBill() {
        cout << "\n===== BILL SUMMARY =====\n";
        cout << "Customer Name: " << customerName << endl;
        cout << "Total Bill   : Rs. " << totalBill << endl;
        cout << "========================\n";
    }

    // Function to run ordering system
    void run() {
        int cont;
        getCustomerDetails(); // Step 1: Take customer name

        do {
            showMenu();      // Step 2: Show menu
            takeOrder();     // Step 3: Take order and quantity
            cout << "\nDo you want to continue ordering? (1 = Yes / 0 = No): ";
            cin >> cont;
        } while (cont == 1);

        // Step 4: Show final bill
        showBill();
    }
};

// Main function
int main() {
    // Create object of FoodOrder class
    FoodOrder order;
    order.run();  // Start the program

    return 0;
}

