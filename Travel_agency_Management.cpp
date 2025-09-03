/* The project name is Travel agency Management.
here the user can book the desire ticket from the given package and can check his/her booked ticket.
also user can print the booked ticket details.
lastly for validation sign up and login user functions are made. if user doesn't puts his credentials correct then it will redirect again to sign up() or login_user()*/

#include <iostream>
#include <fstream>
#include <windows.h>
#include <cstdlib>
using namespace std;

class TicketBook
{
protected:
	int choice;
	string name;
	string pass;

public:
	void choice_user()
	{
		switch (choice)
		{
		case 1:
			sign_up();
			break;
		case 2:
			login_user();
			break;

		default:
			cout << "please enter a valid choice" << endl;
		}
	}

	void sign_up()
	{
		cout << "enter name: " << endl;
		cin >> name;

		cout << "enter password: " << endl;
		cin >> pass;

		if ((name == "admin" && pass == "admin") || (name == "demo" && pass == "demo") || (name == "shweta" && pass == "shweta") || (name == "mansi" && pass == "mansi") || (name == "serena" && pass == "serena"))
		{
			cout << "sign up successful...." << endl;

			cout << "please press 2 to login" << endl;
			cout << "enter choice: " << endl;
			cin >> choice;
			system("CLS");
			choice_user();
		}
		else
		{
			MessageBox(0, "please enter correct username or password", "message", MB_OK);
			sign_up();
		}
	}
	void login_user()
	{
		cout << "main menu\n [1] sign up \n [2] login user\n " << endl;
		cout
			<< "enter name: " << endl;
		cin >> name;

		cout << "enter password: " << endl;
		cin >> pass;
		if ((name == "admin" && pass == "admin") || (name == "demo" && pass == "demo") || (name == "shweta" && pass == "shweta") || (name == "mansi" && pass == "mansi") || (name == "serena" && pass == "serena"))
		{
			cout << "logged in successfully" << endl;
			system("CLS");
		}
		else
		{
			MessageBox(0, "please enter correct username or password", "message", MB_OK);
			login_user();
		}
	}

	TicketBook()
	{
		cout << "main menu\n [1] sign up \n [2] login user\n"
			 << endl;
		cout << "enter the choice" << endl;
		cin >> choice;
		choice_user();
	}
};

class Admin : public TicketBook
{
	int admin_Choice;
	int no_of_tickt;

	int package_number;

public:
	struct Package
	{
		int pack_number;
		string place;
		string valid;
		int price;
	};
	
	Package p[7];
	// pack p[7];

	struct User
	{
		int uid;
		string username;
		string password;
	};
	User user[5];
	struct BookedTicket
	{
		Package pack;
		User u;
		int no_of_ticket;
	};

	void check_ticket()

	{

		p[0].pack_number = 1;
		p[0].place = "LONAVALA";
		p[0].price = 8000;
		p[0].valid = "validity";

		p[1].pack_number = 2;
		p[1].place = "KASHMIR";
		p[1].price = 23000;
		p[1].valid = "validity";

		p[2].pack_number = 3;
		p[2].place = "MAHTERAN";
		p[2].price = 15000;
		p[2].valid = "validity";

		p[3].pack_number = 4;
		p[3].place = "ALIBAG";
		p[3].price = 5000;
		p[3].valid = "validity";

		p[4].pack_number = 5;
		p[4].place = "SHIMLA";
		p[4].price = 25000;
		p[4].valid = "validity";

		p[5].pack_number = 6;
		p[5].place = "MANALI";
		p[5].price = 1000;
		p[5].valid = "validity";

		p[6].pack_number = 7;
		p[6].place = "OOTI";
		p[6].price = 12000;
		p[6].valid = "validity";
		user[0].uid = 1;
		user[0].username = "admin";
		user[0].password = "admin";

//		BookedTicket bookedticket;
//		bookedticket.u = user[0];
//		bookedticket.pack = p[package_number];
//		bookedticket.no_of_ticket = no_of_tickt;

		cout << "Name: " << name << "\n---------------" << endl;
		cout << "place: " << p[package_number + 1].place << "\n---------------" << endl;
		cout << "price: " << p[package_number + 1].price << "\n---------------" << endl;
		// cout <<  << endl;
		// cout <<  << endl;
		// cout <<  << endl;
		system("pause");
		system("CLS");
		Admin_choice();
	}

	Admin()
	{
		Admin_choice();
	}
	void Admin_choice()
	{
		cout << "welcome admin" << endl;

		cout << "[1] book package" << endl;
		cout << "[2] check ticket " << endl;
		cout << "[3] print ticket" << endl;

		cout << "enter the choice" << endl;
		cin >> admin_Choice;
		// system("CLS");
		// Admin_choice();
		switch (admin_Choice)
		{

		case 1:
			book_package();
			break;

		case 2:
			check_ticket();
			break;
		case 3:
			print_ticket();
			break;

		default:
			cout << "invalid package number" << endl;
		}
	}

	void book_package()
	{
		cout << "1. LONAVALA" << endl;
		cout << "validity - 2D/1N" << endl;
		cout << "rate - 8000 per person" << endl;
		cout << "2. KASHMIR" << endl;
		cout << "validity - 6D/5N" << endl;
		cout << "rate - 23,000 per person" << endl;
		cout << "3. MAHTERAN" << endl;
		cout << "validity - 3D/2N" << endl;
		cout << "rate - 15000 per person" << endl;
		cout << "4. ALIBAG" << endl;
		cout << "validity - 2D/1N" << endl;
		cout << "rate - 5000 per person" << endl;
		cout << "5. SHIMLA" << endl;
		cout << "validity - 5D/4N" << endl;
		cout << "rate - 25000 per person" << endl;
		cout << "6. MANALI" << endl;
		cout << "validity - 2D/1N" << endl;
		cout << "rate - 10000 per person" << endl;
		cout << "7. OOTI" << endl;
		cout << "validity - 10D/9N" << endl;
		cout << "rate - 12000 per person" << endl;
		cout << "--------------------------" << endl;

		cout << "enter the package number: " << endl;
		cin >> package_number;

		cout << "enter the number of tickets you want to book: " << endl;
		cin >> no_of_tickt;
		MessageBox(0, "your ticket is booked !!!", "message", MB_OK);

		system("CLS");
		Admin_choice();
	}
	void print_ticket()
	{
		ofstream of;
		of.open("ticket_bookeddetails.txt");
		of << "Name: " << user[0].username << "\n---------------" << endl;
		of << "place: " << p[package_number + 1].place << "\n---------------" << endl;
		of << "price: " << p[package_number + 1].price << endl;
		cout << "SUCCESSFULLY PRINTED!!" << endl;
		MessageBox(0, "your booked ticket is printed!", "message", MB_OK);
	}
};

int main()
{
	Admin a;

	// Admin a;
}

