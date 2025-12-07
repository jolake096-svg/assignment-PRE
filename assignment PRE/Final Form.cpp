#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct account {
    string id, password, role;
};

account information[10];

//MingHink
struct book {
    string title, author;
    int stock;
    double price;
};

book inven[100];
int booknum = 0;


void acc() {
    information[0].id = "12345";
    information[0].password = "@qwerty09";
    information[0].role = "Manager";

    information[1].id = "staff01";
    information[1].password = "staffpass";
    information[1].role = "Staff";
}


void stock() {
    inven[0].title = "Harry Potter";
    inven[0].author = "J.K. Rowling";
    inven[0].stock = 10;
    inven[0].price = 39.90;

    inven[1].title = "ONE TWO THREE";
    inven[1].author = "idk who";
    inven[1].stock = 8;
    inven[1].price = 25.00;

    booknum = 2;
}


void inventorydet() {
    cout << left << setw(5) << "No"
        << "|" << setw(25) << "Title"
        << "|" << setw(20) << "Author"
        << "|" << setw(10) << "Stock"
        << "|" << setw(15) << "Price(RM)"
        << "|" << endl;

    cout << setfill('-') << setw(80) << "" << setfill(' ') << endl;

    for (int a = 0; a < booknum; a++) {
        cout << left << setw(5) << a + 1
            << "|" << setw(25) << inven[a].title
            << "|" << setw(20) << inven[a].author
            << "|" << setw(10) << inven[a].stock
            << "|" << setw(15) << fixed << setprecision(2) << inven[a].price
            << "|" << endl;
    }
}

void inv() {
    cout << setw(44) << right << "Inventory" << endl;
    cout << setw(80) << setfill('-') << "" << endl;
    cout << setfill(' ');
    inventorydet();
}


void addBook() {
    cout << "\n--- Add Book ---\n";

    cin.ignore();
    cout << "Title: ";
    getline(cin, inven[booknum].title);

    cout << "Author: ";
    getline(cin, inven[booknum].author);

    cout << "Stock: ";
    cin >> inven[booknum].stock;

    cout << "Price: ";
    cin >> inven[booknum].price;

    booknum++;
    cout << "Book added!\n";
}

void delBook() {
    if (booknum == 0) {
        cout << "No books to delete!\n";
        return;
    }

    int num;
    inv();
    cout << "Enter book number to delete: ";
    cin >> num;
    cin.ignore();

    if (num < 1 || num > booknum) {
        cout << "Invalid number!\n";
        return;
    }

    for (int i = num - 1; i < booknum - 1; i++) {
        inven[i] = inven[i + 1];
    }

    booknum--;
    cout << "Book deleted!\n";
}

void modBook() {
    if (booknum == 0) {
        cout << "No books to modify!\n";
        return;
    }

    int num;
    inv();
    cout << "Enter book number to modify: ";
    cin >> num;
    cin.ignore();

    if (num < 1 || num > booknum) {
        cout << "Invalid number!\n";
        return;
    }

    cout << "New Title: ";
    getline(cin, inven[num - 1].title);

    cout << "New Author: ";
    getline(cin, inven[num - 1].author);

    cout << "New Stock: ";
    cin >> inven[num - 1].stock;

    cout << "New Price: ";
    cin >> inven[num - 1].price;

    cout << "Book updated!\n";
}

// 
void customerPage() {
    cout << "Customer Page\n1. View Books\n2. Search Books\n";
}

/*
Rent and Return + Calculate Fees
Payment (jeson)
*/
void staffPage() {
    cout << "Staff Page\n1. Rent\n2. Payment\n3. Calculate Fees\n";
}

/*

*/
void managementPage() {
    string ID, Pass;
    int mainChoice, choice;

    cout << "Enter Manager ID: ";
    cin >> ID;
    cin.ignore();
    cout << "Enter Password: ";
    cin >> Pass;
    cin.ignore();

    if (ID == information[0].id && Pass == information[0].password) {
        cout << "\nLogin Successful! Welcome Manager.\n";

        do {
            // Manager main menu
            cout << "\nManager Main Menu:\n";
            cout << "1. Inventory Management\n";
            cout << "2. Membershop\n";
            cout << "3. Report\n";
            cout << "4. Exit\n";
            cout << "Enter your choice: ";
            cin >> mainChoice;
            cin.ignore();

            switch (mainChoice) {
            case 1:
                // Inventory submenu
                do {
                    cout << "\nInventory Management Options:\n";
                    cout << "1. View Inventory\n";
                    cout << "2. Add Book\n";
                    cout << "3. Delete Book\n";
                    cout << "4. Modify Book\n";
                    cout << "5. Back to Main Menu\n";
                    cout << "Enter choice: ";
                    cin >> choice;
                    cin.ignore();

                    switch (choice) {
                    case 1:
                        inv();
                        break;
                    case 2:
                        addBook();
                        break;
                    case 3:
                        delBook();
                        break;
                    case 4:
                        modBook();
                        break;
                    case 5:
                        cout << "Returning to Main Menu...\n";
                        break;
                    default:
                        cout << "Invalid choice!\n";
                    }

                } while (choice != 5);
                break;

            case 2:

                cout << "Membershop management\n";
                //Heng
                break;

            case 3:
                cout << "Report management\n";
                //Jeson
                break;

            case 4:
                cout << "Exiting\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
            }

        } while (mainChoice != 4);

    }
    else {
        cout << "Login Failed! Wrong ID or Password.\n";
    }
}


int main() {
    acc();
    stock();

    int role;
    char adminRole;
    string password;

    cout << "1. Customer\n2. Admin\n3. Exit\n";
    cin >> role;

    switch (role) {
    case 1:
        customerPage();
        break;
    case 2:
        cout << "Enter your password: ";
        cin >> password;
        if (password == "1234") {
            cout << "You can access the system\n";
            cout << "Select\na. Manager\nb. Staff\n";
            cin >> adminRole;
            if (adminRole == 'a')
                managementPage();
            else if (adminRole == 'b')
                staffPage();
            else
                cout << "Invalid. Try again.\n";
        }
        break;
    case 3:
        cout << "Bye Bye\n";
        break;
    default:
        cout << "Invalid choice\n";
    }
}
