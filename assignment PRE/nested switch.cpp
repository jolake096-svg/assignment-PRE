#include <iostream>
#include <string>

using namespace std;

int main() {


	string password;
	int choice;
	char adminChoice;

	cout << "Welcome to our Book Store" << endl;
	cout << "\n\n";

	cout << "1. " << "Customer" << endl;
	cout << "2. " << "Admin" << endl;
	cout << "3. " << "Exit" << endl;

	cout << "Enter your role" << endl;
	cin >> choice;


	switch (choice)
	{
	case 1:
		cout << "Welcome Customer" << endl;
		break;



	case 2:
		cout << "Welcome Admin" << endl;
		cout << "Enter your password" << endl;
		cin >> password;

		if (password == "1234")
		{
			cout << "You can access to the system" << endl;
		}
		else
		{
			cout << "Password incorrect. Try again" << endl;
		}

		cout << "select admin" << endl;
		cout << "a. Manager\nb. Staff";
		cin >> adminChoice;


		switch (adminChoice)
		{
		case 'a':
			cout << "Manager Page" << "\n\n";
			cout << "1. Membership\n2. Inventory Management\n3. Report";
			break;
		
		
		case 'b':
			cout << "Staff Page" << "\n\n";
			cout << "1. Rent\n2. Payment\n3. calculating";
			break;
		default:
			cout << "Invalid Try again" << endl;
		}

	
	}
}

