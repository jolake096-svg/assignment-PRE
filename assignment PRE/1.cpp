#include <iostream>
#include <string>

using namespace std;

int main() {

	string role[3] = { "Customer", "Admin" "exit"};
	string role2[2] = { "Manager", "Staff" };
	string password;
	int choice;
	char adminChoice;

	cout << "Welcome to our Book Store" << endl;
	cout << "\n\n";

	cout << "1. " << "Customer" << endl;
	cout << "2. " << "Admin" << endl;
	cout << "3. " << "Exit" << endl;

	while (true)
	{
		cout << "Enter your role";
		cin >> choice;
		

		if (choice == 1)
		{
			cout << "Welcome " << role[0] << endl;
			cout << "Enter you password" << endl;
			cin >> password;
			break;
		}

		else if (choice == 2)
		{
			cout << "Welcome " << role[1] << endl;
			cout << "Enter your password" << endl;
			cin >> password;
			break;
		}

		else if (choice == 3)
		{
			cout << "\n----Bye Bye----" << endl;
			return 0;
		}
		else
		{
			cout << "invalid choice" << " Try again" << endl;
		}
	
	}

	//Admin
	while (true)
	{
		if (choice == 2)
		{
			cout << "a. " << "Manager" << endl;
			cout << "b. " << "Staff" << endl;
			cout << "c. " << "Exit" << endl;

			cin >> adminChoice;
		}
		if (adminChoice == 'a')
		{
			cout << "Manager page" << endl;
			cout << "\n a. Inventory Management\n" << "b. Report\n" << "c. Membership" << endl;

		}
		else if (adminChoice == 'b')
		{
			cout << "Staff page" << endl;
			cout << "\n a. renting\n b. payment\n c. calculating" << endl;
		}
		else
		{
			cout << "Invalid. Try again" << endl;
		}
	}






	// Password
	while (true) 
	{
		if (password == "1234")
		{
			cout << "You can acces to the system";

			break;
		}
		else
		{
			cout << "Try again";
			cin >> password;
		}
}
}