#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct account {
	string id, password, role;
};

account information[10];

struct book {
	string title, author;
	int stock;
	double price;
};

book inven[100];
int booknum = 0;
using namespace std;

void customerPage()  //searching books, View books
{
	//add here for more details
	cout << "Customer Page\n1. add something here i don't know\n2. add something here i don't know\n3. add something here i don't know\n";
}

void managementPage() //
{
	/*
	Membership (Heng)
	while true
	add member , update member, member fees
	switch case addmember,update member fees   
	*/
	// book database
	

	


	
	/*
	Inventory (MingHink)
	add book
	deletebook
	amend book
	report book
	*/

	/*
	Report (Jeson)
	daily report
	monthly report
	most popoular book
	most lonely book
	*/
	cout << "Manager Page" << endl;
	cout << "\n1. Memembership\n2. Inventory Management\n3. Report\n";
}


void acc() {
	information[0].id = "12345";
	information[0].password = "@qwerty09";
	information[0].role = "Manager";

	information[1].id = "staff01";
	information[1].password = "staffpass";
	information[1].role = "Staff";

	// Add more accounts if needed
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
{
	string ID, Pass;
	int choice;

	cout << "Enter Manager ID: ";
	cin >> ID;
	cin.ignore();
	cout << "Enter Password: ";
	cin >> Pass;
	cin.ignore();

	if (ID == information[0].id && Pass == information[0].password) { // simple check
		inv(); // show inventory

		do {
			cout << "\nManager Page Options:\n";
			cout << "1. View Inventory\n";
			cout << "2. Add Book\n";
			cout << "3. Delete Book\n";
			cout << "4. Modify Book\n";
			cout << "5. Exit\n";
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
				cout << "Exiting Manager...\n";
				break;
			default:
				cout << "Invalid choice!\n";
			}

		} while (choice != 5);
	}
	else {
		cout << "Login Failed! Wrong ID or Password.\n";
	}
}
}


void staffPage()
{
	/*
	Rent me

	Payment  (Jeson)

	Calculating (include in Rent)
	*/
	cout << "Staff Page\n1. Rent\n2.Payment\n3. Calculating\n";
}

int main() {
	using namespace std;
	acc();  
	stock(); 

	int role;
	char adminRole;
	string password;

	cout << "1. Customer\n2. Admin\n3. Exit\n";
	cin >> role;

	
	switch (role)
	{
	case 1:
		customerPage();
		break;


	case 2:
		cout << "Enter your password" << endl;
		cin >> password;
		if (password == "1234")
		{
			cout << "You can access the system" << endl;
			cout << "Select\na. Manager\nb. Staff" << endl;
			cin >> adminRole;

			if (adminRole == 'a')
				managementPage();
			else if (adminRole == 'b')
				staffPage();
			else
				cout << "Invalid Try again" << endl;
		}
		break;



	case 3:
		cout << "Bye Bye" << endl;
		break;
	}

	/*
	Yee Yang add management login for deleting or creating acc.
	creating password
	*/






}