#include <iostream>
#include <string>
using namespace std;
void mainMenu() {
	int choice1;
	cout << "======= CINEMA =======" << endl;
	cout << "1. Log in" << endl;
	cout << "0. Exit" << endl;
	cout << "======================" << endl;
	cout << "Enter your choice: ";
	cin >> choice1;
	if (choice1 == 1) {
		logIn();
	}
	else if (choice1 == 0) {
		exit(0);
	}
}
void managementMenu() {
	cout << "========== CINEMA MANAGEMENT ==========" << endl;
	cout << "1. Enter the list of movies" << endl;
	cout << "2. Display the list of movies" << endl;
	cout << "3. Search for movies" << endl;
	cout << "4. Display seat map" << endl;
	cout << "5. Book ticket" << endl;
	cout << "6. Cancel ticket" << endl;
	cout << "7. Search for ticket" << endl;
	cout << "8. Revenue statistic" << endl;
	cout << "9. Log out" << endl;
	cout << "0. Exit" << endl;
}
struct accout {
	string username;
	string password;
};
void logIn() {
	int c = 0;
	if (c == 3) {
		mainMenu();
	}
	accout admin;
	cout << "username: ";
	getline(cin, admin.username);
	cout << endl;
	cout << "password: ";
	getline(cin, admin.password);
	if (admin.username == "admin" && admin.password == "123456") {
		managementMenu();
	}
	else {
		c++;
		logIn();
	}
}
int main() {

}