#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
struct accout {
	string username;
	string password;
};
struct movies {
	string moviecode;
	string moviename;
	string ticketprice;
};
void entermovielist(movies a[]) {
	int count;
	cout << "How many movies do you want to add to the list ?" << endl;
	cin >> count;
	cin.ignore();
	for (int i = 0; i < count; i++) {
		cout << "Enter movie code: " << endl;
		getline(cin, a[i].moviecode);
		cout << "Enter movie name: " << endl;
		getline(cin, a[i].moviename);
		cout << "Enter ticket price: " << endl;
		getline(cin, a[i].ticketprice);
	}
}
void displaymovielist(movies a[]) {
	if (a[0].moviecode == "" || a[0].moviename == "" || a[0].ticketprice == "") {
		cout << "Empty list";
		managementMenu();
	}
	cout << "+------------+--------------------------------+---------------+\n";
	cout << "| " << left << setw(10) << "Movie code";
	cout << " | " << left << setw(30) << "Movie name";
	cout << " | " << right << setw(13) << "Ticket price (VND)" << " |\n";
	cout << "+------------+--------------------------------+---------------+\n";
	for (int i = 0; i < 20 && a[i].moviecode != ""; i++) {
		cout << "| " << left << setw(10) << a[i].moviecode;
		cout << " | " << left << setw(30) << a[i].moviename;
		cout << " | " << right << setw(13) << fixed << setprecision(0) << a[i].ticketprice << " |\n";
	}
	cout << "+------------+--------------------------------+---------------+\n";
}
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
	int choice2;
	cin >> choice2;
}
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
	movies a[20];
}