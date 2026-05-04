#include <iostream>
#include <string>
#include <cstring>
#include <sstream>
#include <iomanip>
#include <vector>
#include <thread>
#include <chrono>
using namespace std;

//HOMEWORK-LERE BAXMAQ UCUN REGIONU ACIN VE KOMMENTDEN CIXARDIN



#pragma region HW 1

//class Book {
//private:
//	string title;
//	string author;
//	int publishYear;
//	string ISBN;
//
//public:
//
//	void ShowDetails() {
//		cout << "Title: " << title << endl;
//		cout << "Author: " << author << endl;
//		cout << "Publish year: " << publishYear << " / Book age: " << BookAge() << endl;
//		cout << "ISBN: " << ISBN << endl;
//	}
//
//	int BookAge() {
//		return 2026 - publishYear;
//	}
//
//	Book() {
//		title = "no name";
//		author = "no author";
//		publishYear = -1;
//		ISBN = "000000000";
//	}
//
//	Book(string title, string author, int publishYear, string isbn) {
//		setTitle(title);
//		setAuthor(author);
//		setPublishYear(publishYear);
//		setISBN(isbn);
//		//bu sekilde ederek set metodlarina xetalari tutmaq olar?
//	}
//
//	void setTitle(string title) { this->title = title; }
//	void setAuthor(string author) { this->author = author; }
//	void setPublishYear(int publishYear) { this->publishYear = publishYear; }
//	void setISBN(string ISBN) { this->ISBN = ISBN; }
//
//	string getTitle() { return title; }
//	string getAuthor() { return author; }
//	int getPublishYear() { return publishYear; }
//	string getISBN() { return ISBN; }
//};
//
//int main()
//{
//	string bookTitle;
//	string authorName;
//	int publishYear;
//	string isbn;
//
//	Book** books = new Book * [100];
//	int br = 0;
//	char question = 'y';
//
//	while (tolower(question) == 'y') {
//		system("cls");
//		cout << "\tLibrary Management System\n\n";
//
//		cout << br + 1 << ". book" << endl;
//
//		cout << "Book name: ";
//		cin >> bookTitle;
//		cout << "Author name: ";
//		cin >> authorName;
//		cout << "Publish year: ";
//		cin >> publishYear;
//		cout << "ISBN: ";
//		cin >> isbn;
//
//		Book* book = new Book(bookTitle, authorName, publishYear, isbn);
//		books[br++] = book;
//
//		cout << bookTitle << " added to library...\n\n";
//
//		cout << "Do you want add a new book? {Y/N}: ";
//		cin >> question;
//	}
//
//	//print
//	int r = 1;
//	system("cls");
//	cout << "\tAll books in the Library\n\n";
//	for (int i = 0; i < br; i++) {
//		if (books[i] != nullptr) {
//			cout << r++ << ". book >>>" << endl;
//			books[i]->ShowDetails();
//			cout << endl;
//		}
//	}
//
//	//final
//	for (int i = 0; i < br; i++)
//		delete books[i];
//	delete[] books;
//}

#pragma endregion

#pragma region HW 2

//class Employee {
//	string id;
//	string name;
//	string designation;
//	float salary;
//public:
//
//	void ShowDetails() {
//		cout << "ID: " << id << endl;
//		cout << "Name: " << name << endl;
//		cout << "Designation: " << designation << endl;
//		cout << "Salary: " << salary << endl;
//	}
//
//	Employee() {
//		id = "";
//		name = "";
//		designation = "";
//		salary = 0;
//	}
//
//	Employee(string& id, string& name, string& designation, float& salary) {
//		set_id(id);
//		set_name(name);
//		set_designation(designation);
//		set_salary(salary);
//	}
//
//	void set_id(string& id) { this->id = id; }
//	void set_name(string& name) { this->name = name; }
//	void set_designation(string& designation) { this->designation = designation; }
//	void set_salary(float& salary) { this->salary = salary; }
//
//	string get_id() { return id; }
//	string get_name() { return name; }
//	string get_designation() { return designation; }
//	float get_salary() { return salary; }
//};
//
//class EmployeeService {
//	vector<Employee*> employees;
//public:
//
//	float SalaryBudget() {
//		float sum_ = 0;
//
//		for (int i = 0; i < employees.size(); i++)
//			sum_ += employees[i]->get_salary();
//
//		return sum_;
//	}
//
//	EmployeeService() {
//	}
//
//	EmployeeService(vector<Employee*>& employees) {
//		this->employees = employees;
//	}
//
//	~EmployeeService() {
//		for (int i = 0; i < employees.size(); i++)
//			delete employees[i];
//		employees.clear();
//	}
//};
//
//int main() {
//
//	string id;
//	string name;
//	string designation;
//	float salary;
//
//	vector<Employee*> employees;
//	int er = 0;
//	char question = 'y';
//
//	while (tolower(question) == 'y') {
//		system("cls");
//		cout << "\tEmployee Management System\n\n";
//
//		cout << ++er << ". employee" << endl;
//		cout << "ID: ";
//		cin >> id;
//		cout << "Name: ";
//		cin >> name;
//		cout << "Designation: ";
//		cin >> designation;
//		cout << "Salary: ";
//		cin >> salary;
//
//		Employee* employee = new Employee(id, name, designation, salary);
//		employees.push_back(employee);
//		cout << endl << "New Employee [" << name << "] added to database" << endl;
//
//		cout << "Do you want add a new employee? {Y/N}: ";
//		cin >> question;
//	}
//
//	system("cls");
//	for (int i = 0; i < employees.size(); i++) {
//		cout << i + 1 << ". employee >>>" << endl;
//		employees[i]->ShowDetails();
//		cout << endl;
//	}
//
//	cout << "---------------------------------------" << endl << endl;
//
//	EmployeeService service_(employees);
//	cout << "Salary budget: " << service_.SalaryBudget() << endl;
//}

#pragma endregion

#pragma region HW 3

//class BankAccount {
//	int accountNumber;
//	string holderName;
//	double balance;
//public:
//
//	void ShowDetails() {
//		cout << "Acc nunmber: " << accountNumber << endl;
//		cout << "Holder name: " << holderName << endl;
//		cout << "Balance: " << balance << endl;
//	}
//
//	BankAccount() {
//		accountNumber = 0;
//		holderName = "";
//		balance = 0;
//	}
//
//	BankAccount(const int& accountNumber, const string& holderName, const double& initialBalance) {
//		this->accountNumber = accountNumber;
//		this->holderName = holderName;
//		this->balance = initialBalance;
//	}
//
//	void set_accountNumber(const int& accountNumber) { this->accountNumber = accountNumber; }
//	void set_holderName(const string& holderName) { this->holderName = holderName; }
//	void set_balance(const double& balance) { this->balance = balance; }
//
//	int get_accountNumber() { return accountNumber; }
//	string get_holderName() { return holderName; }
//	double get_balance() { return balance; }
//};
//
//class BankService {
//	vector<BankAccount*> accounts;
//public:
//
//	string Deposit(BankAccount*& account, const float& amount) {
//
//		//yoxlama - eger amount 0-dan asagi olarsa xeta versin
//		if (amount <= 0)
//			return "Amount can not be less than zero\n";
//
//		account->set_balance(account->get_balance() + amount);
//
//		stringstream ss;
//		ss << fixed << setprecision(1) << amount;
//
//		return (ss.str() + " deposited to " + account->get_holderName() + "'s account") + "\n";
//		//Ilk once dusundum ki bankaccount class-inda update metodu yazim
//		//dusunurem ki ele bir metod encapsulation qaydasini pozur
//	}
//
//	string Withdraw(BankAccount*& account, const float& amount) {
//
//		//yoxlama - eger cixilmada balance sifirdan asagi duse xeta versin
//		if (account->get_balance() - amount < 0)
//			return "After withdrawal balance can not be less than zero";
//
//		account->set_balance(account->get_balance() - amount);
//
//		stringstream ss;
//		ss << fixed << setprecision(1) << amount;
//
//		return (ss.str() + " withdrawed from " + account->get_holderName() + "'s account") + "\n";
//	}
//
//	float CheckBalance(BankAccount*& account) {
//		return account->get_balance();
//	}
//
//	BankAccount* GetAccountByNumber(const int& accountNumber) {
//		for (int i = 0; i < accounts.size(); i++)
//			if (accounts[i]->get_accountNumber() == accountNumber)
//				return accounts[i];
//		return nullptr;
//	}
//
//	void AddAccount(BankAccount*& account) {
//		accounts.push_back(account);
//	}
//
//	void AddAccounts(BankAccount* params[], const int& s) {
//		for (int i = 0; i < s; i++)
//			accounts.push_back(params[i]);
//	}
//
//	~BankService() {
//		for (int i = 0; i < accounts.size(); i++) {
//			cout << endl << accounts[i]->get_holderName() << " is removed..."; //Homework 7 ucun
//			delete accounts[i];
//		}
//		accounts.clear();
//	}
//};
//
//int main() {
//	cout << fixed << setprecision(1);
//
//	//Default account-lar
//	BankAccount* ba1 = new BankAccount(101, "Sanan Gambarov", 1000);
//	BankAccount* ba2 = new BankAccount(102, "Kamran Mammadov", 2000);
//	BankAccount* ba3 = new BankAccount(103, "Tarlan Huseynzade", 3000);
//
//	BankService* service = new BankService();
//	BankAccount** arr = new BankAccount * [3] { ba1, ba2, ba3 };
//	service->AddAccounts(arr, 3);
//
//	//Default prosesler
//	//deposit
//	cout << service->Deposit(ba1, 100);
//	cout << service->Deposit(ba2, 500);
//	cout << service->Deposit(ba3, 500) << endl;
//	//withdraw
//	cout << service->Withdraw(ba1, 1000);
//	cout << service->Withdraw(ba2, 1000);
//	cout << service->Withdraw(ba3, 1000) << endl;
//	cout << service->Withdraw(ba3, 5000) << endl << endl; //xeta mesaji
//	//check balance
//
//	cout << ba1->get_holderName() << "' balance: " << service->CheckBalance(ba1) << endl;
//	cout << ba2->get_holderName() << "' balance: " << service->CheckBalance(ba2) << endl;
//	cout << ba3->get_holderName() << "' balance: " << service->CheckBalance(ba3) << endl;
//
//	//Bundan sonra oz proseslerinizi yazin
//
//
//
//	delete service; //arr destructor vasitesi ile silinir
//	delete[] arr;
//	service = nullptr;
//	arr = nullptr;
//	cout << endl;
//}

#pragma endregion

#pragma region HW 4

//class Employee {
//	string name;
//	int age;
//	string position;
//	double salary;
//public:
//
//	void ShowDetails() {
//		cout << "Name: " << name << endl;
//		cout << "Age: " << age << endl;
//		cout << "Position: " << position << endl;
//		cout << "Salary: " << salary << endl;
//	}
//
//	Employee() {
//		name = "";
//		age = 0;
//		position = "";
//		salary = 0;
//	}
//
//	Employee(const string& name, int age, const string& position, double salary) {
//		set_name(name);
//		set_age(age);
//		set_position(position);
//		set_salary(salary);
//	}
//
//	void set_name(const string& name) { this->name = name; }
//	void set_age(int age) { this->age = age; }
//	void set_position(const string& position) { this->position = position; }
//	void set_salary(double salary) { this->salary = salary; }
//
//	string get_name() const { return name; }
//	int get_age() const { return age; }
//	string get_position() const { return position; }
//	double get_salary() const { return salary; }
//};
//
//int main() {
//
//	Employee emp1("Sanan", 29, "Data Analyst", 100);
//	cout << "New employee added" << endl;
//
//	cout << endl << "Report >>>" << endl;
//	emp1.ShowDetails();
//}

#pragma endregion

#pragma region HW 5

//#include "OrderHW5.h"
//
//int sum_of_quantities(vector<Order*>& orders) {
//	int result = 0;
//	for (int i = 0; i < orders.size(); i++)
//		result += orders[i]->SumOfQuantity();
//	return result;
//}
//
//int main() {
//
//	//Default deyerler
//	//Product* p1 = new Product(101, "Product 1", 100, 1);
//	//Product* p2 = new Product(102, "Product 2", 200, 2);
//	//Product* p3 = new Product(103, "Product 3", 300, 3);
//
//	Order* o1 = new Order(1, "Sanan", vector<Product*>{ new Product(101, "Product 1", 100, 1), new Product(102, "Product 2", 200, 2) });
//	Order* o2 = new Order(2, "Kamran", vector<Product*>{ new Product(102, "Product 2", 200, 2), new Product(103, "Product 3", 300, 3) });
//	Order* o3 = new Order(3, "Tarlan", vector<Product*>{ new Product(101, "Product 1", 100, 1), new Product(102, "Product 2", 200, 2), new Product(103, "Product 3", 300, 3) });
//
//	vector<Order*> orders;
//	orders.push_back(o1);
//	orders.push_back(o2);
//	orders.push_back(o3);
//
//	//Report
//	cout << "Count of orders: " << orders.size() << endl;
//	cout << "Total of quantities: " << sum_of_quantities(orders) << endl;
//
//	for (int i = 0; i < orders.size(); i++)
//		delete orders[i];
//	orders.clear();
//}

#pragma endregion

#pragma region HW 6

//class Book {
//	string title;
//	string author;
//	int publishYear;
//public:
//
//	void Show() {
//		cout << "Title: " << title << endl;
//		cout << "Author: " << author << endl;
//		cout << "Publish year: " << publishYear << endl;
//	}
//
//	Book() {
//		title = "";
//		author = "";
//		publishYear = 0;
//	}
//
//	Book(const string& title, const string& author, const int& publishYear) {
//		set_title(title);
//		set_author(author);
//		set_publishYear(publishYear);
//	}
//
//	void set_title(const string& title) { this->title = title; }
//	void set_author(const string& author) { this->author = author; }
//	void set_publishYear(const int& publishYear) { this->publishYear = publishYear; }
//
//	string get_title() const { return title; }
//	string get_author() const { return author; }
//	int get_publishYear() const { return publishYear; }
//};
//
//int main() {
//
//	const int librarySize = 5;
//	Book library[librarySize];
//
//	string title, author;
//	int publishYear;
//	int r = 0;
//
//	cout << "Enter details for " << librarySize << " books:" << endl;
//	for (int i = 0; i < librarySize; ++i) {
//
//		cout << endl << i + 1 << ". book" << endl;
//
//		cout << "Title: ";
//		cin >> title;
//		cout << "Author: ";
//		cin >> author;
//		cout << "Publish year: ";
//		cin >> publishYear;
//
//		Book book(title, author, publishYear);
//		library[r++] = book;
//	}
//
//	cout << endl;
//	for (int i = 0; i < 3; i++) {
//		cout << ". ";
//		this_thread::sleep_for(std::chrono::seconds(1));
//	}
//	cout << endl << "All books added to library" << endl;
//	system("cls");
//
//	cout << "Library Contents:" << endl << endl;
//	for (int i = 0; i < librarySize; ++i) {
//		cout << "Book " << i + 1 << ":" << endl;
//		library[i].Show();
//		cout << endl;
//	}
//}

#pragma endregion

#pragma region HW 7

//Homework 3 butunlukle bu tapsirigi ehtiva edir

#pragma endregion

#pragma region HW 8

//class BankAccount {
//	int accountNumber;
//	double balance;
//
//	void set_accountNumber(const int& accountNumber) { this->accountNumber = accountNumber; }
//	void set_balance(const double& balance) { this->balance = balance; }
//public:
//
//	void Show() {
//		cout << "Account number: " << accountNumber << endl;
//		cout << "Balance: " << balance << endl;
//	}
//
//	void Deposit(double amount) {
//		if (amount <= 0)
//			cout << "Amount can not be less than 0" << endl;
//		this->balance += amount;
//	}
//
//	void Withdraw(double amount) {
//		if (amount <= 0) cout << "Amount can not be less than 0" << endl;
//		if (balance - amount < 0) cout << "Balance can not be less than zero after withdrawal" << endl;
//		balance -= amount;
//	}
//
//	void DisplayBalance() { cout << "Current balance: " << balance << endl; }
//
//	BankAccount(const int& accountNumber) {
//		set_accountNumber(accountNumber);
//		set_balance(0);
//	}
//
//	int get_accountNumber() const { return accountNumber; }
//	double get_balance() const { return balance; }
//};
//
//class Bank {
//	BankAccount** accounts;
//	int numAccounts;
//	int r = 0;
//public:
//
//	void CreateAccount(const int& accountNumber) {
//		if (r < numAccounts) {
//			accounts[r++] = new BankAccount(accountNumber);
//			cout << "Account: " << accountNumber << " created" << endl;
//		}
//	}
//
//	BankAccount* GetAccountByNumber(const int& accountNumber) {
//		for (int i = 0; i < numAccounts; i++)
//			if (accounts[i]->get_accountNumber() == accountNumber)
//				return accounts[i];
//		return nullptr;
//	}
//
//	void PerformTransactions(BankAccount* account, const int& transactionType, const double& amount) {
//		//transactionType
//		//1 - deposit
//		//2 - withdraw
//
//		if (transactionType == 1) {
//			account->Deposit(amount);
//			cout << amount << " deposited to " << account->get_accountNumber() << endl;
//		}
//		else if (transactionType == 2) {
//			account->Withdraw(amount);
//			cout << amount << " withdrawed from " << account->get_accountNumber() << endl;
//		}
//		else { cout << "Wrong transaction type" << endl; }
//	}
//
//	void DisplayAllBalances() {
//		for (int i = 0; i < numAccounts; i++) {
//			accounts[i]->Show();
//			cout << endl;
//		}
//	}
//
//	double TotalBalance() {
//		double result = 0;
//		for (int i = 0; i < numAccounts; i++)
//			result += accounts[i]->get_balance();
//		return result;
//	}
//
//	Bank(const int& num) {
//		numAccounts = num;
//		accounts = new BankAccount * [numAccounts];
//	}
//
//	~Bank() {
//		for (int i = 0; i < numAccounts; i++)
//			delete accounts[i];
//		delete[] accounts;
//	}
//};
//
//int main() {
//
//	Bank* bank = new Bank(5);
//
//	bank->CreateAccount(101);
//	bank->CreateAccount(102);
//	bank->CreateAccount(103);
//	bank->CreateAccount(104);
//	bank->CreateAccount(105);
//
//	bank->PerformTransactions(bank->GetAccountByNumber(101), 1, 1000);
//	bank->PerformTransactions(bank->GetAccountByNumber(102), 1, 1001);
//	bank->PerformTransactions(bank->GetAccountByNumber(103), 1, 1002);
//	bank->PerformTransactions(bank->GetAccountByNumber(104), 1, 1003);
//	bank->PerformTransactions(bank->GetAccountByNumber(105), 1, 1004);
//
//	for (int i = 0; i < 3; i++) {
//		cout << ". ";
//		this_thread::sleep_for(std::chrono::seconds(1));
//	}
//	system("cls");
//
//	bank->DisplayAllBalances();
//
//	cout << "Total balance: " << bank->TotalBalance() << endl;
//
//	delete bank;
//}

#pragma endregion

#pragma region HW 9

//class MathOperations {
//	double result;
//public:
//
//	MathOperations* add(int val) {
//		result += (double)val;
//		return this;
//	}
//	MathOperations* subtract(int val) {
//		result -= (double)val;
//		return this;
//	}
//	MathOperations* multiply(int val) {
//		result *= (double)val;
//		return this;
//	}
//	MathOperations* divide(int val) {
//		result /= (double)val;
//		return this;
//	}
//
//	double get_result() { return result; }
//
//	MathOperations(const double& initialValue) {
//		result = initialValue;
//	}
//};
//
//int main() {
//
//	MathOperations math(10);
//
//	math.add(5)->subtract(2)->multiply(3)->divide(4);
//
//	cout << "Final result: " << math.get_result() << endl;
//
//	return 0;
//}

#pragma endregion

#pragma region HW 10

//class MathOperations {
//	double result;
//public:
//
//	MathOperations& add(int val) {
//		result += (double)val;
//		return *this;
//	}
//	MathOperations& subtract(int val) {
//		result -= (double)val;
//		return *this;
//	}
//	MathOperations& multiply(int val) {
//		result *= (double)val;
//		return *this;
//	}
//	MathOperations& divide(int val) {
//		result /= (double)val;
//		return *this;
//	}
//
//	double get_result() { return result; }
//
//	MathOperations(const double& initialValue) {
//		result = initialValue;
//	}
//};
//
//int main() {
//
//	MathOperations math(10);
//
//	math.add(5).subtract(2).multiply(3).divide(4);
//
//	cout << "Final result: " << math.get_result() << endl;
//
//	return 0;
//}

#pragma endregion

#pragma region HW 11

//struct Student {
//	string name;
//	int rollNumber;
//	float maths;
//	float physics;
//	float chemistry;
//
//	void set_name(const string& name) { this->name = name; }
//	void set_rollNumber(const int& rollNumber) { this->rollNumber = rollNumber; }
//	void set_maths(const float& maths) { this->maths = maths; }
//	void set_physics(const float& physics) { this->physics = physics; }
//	void set_chemistry(const float& chemistry) { this->chemistry = chemistry; }
//public:
//
//	void Show() {
//		cout << "Name: " << name << endl;
//		cout << "Roll number: " << rollNumber << endl;
//		cout << "Maths mark: " << maths << endl;
//		cout << "Physics mark: " << physics << endl;
//		cout << "Chemistry mark: " << chemistry << endl;
//	}
//
//	float CalculateAverageMark() {
//		return (float)(maths + physics + chemistry) / 3;
//	}
//
//	Student() {
//		name = "";
//		rollNumber = 0;
//		maths = 0;
//		physics = 0;
//		chemistry = 0;
//	}
//
//	Student(const string& name, const int& rollNumber, const float& maths, const float& physics, const float& chemistry) {
//		set_name(name);
//		set_rollNumber(rollNumber);
//		set_maths(maths);
//		set_physics(physics);
//		set_chemistry(chemistry);
//	}
//
//	string get_name() const { return name; }
//	int get_rollNumber() const { return rollNumber; }
//	float get_maths() const { return maths; }
//	float get_physics() const { return physics; }
//	float get_chemistry() const { return chemistry; }
//};
//
//class Classroom {
//private:
//	vector<Student> students;
//public:
//
//	void AddNewStudent(Student student) {
//		students.push_back(student);
//	}
//
//	void ShowAll() {
//		for (int i = 0; i < students.size(); i++) {
//			cout << i + 1 << ". student >>>" << endl;
//			students[i].Show();
//			cout << endl;
//		}
//	}
//
//	void ShowAverageMarkPerStudent() {
//		for (int i = 0; i < students.size(); i++) {
//			cout << i + 1 << ". student >>>" << endl;
//			cout << students[i].get_name() << endl;
//			cout << "Average mark: " << students[i].CalculateAverageMark() << endl << endl;
//		}
//	}
//
//	~Classroom() {
//		students.clear();
//	}
//};
//
//int main() {
//	cout << fixed << setprecision(2);
//
//	Classroom classroom;
//
//	int numStudents;
//	cout << "Enter the number of students: ";
//	cin >> numStudents;
//
//	for (int i = 0; i < numStudents; ++i) {
//		cout << "Enter details for student " << i + 1 << endl;
//
//		Student student;
//		cout << "Name: ";
//		cin >> student.name;
//		cout << "Roll Number: ";
//		cin >> student.rollNumber;
//		cout << "Maths Marks: ";
//		cin >> student.maths;
//		cout << "Physics Marks: ";
//		cin >> student.physics;
//		cout << "Chemistry Marks: ";
//		cin >> student.chemistry;
//
//		classroom.AddNewStudent(student);
//		cout << endl;
//	}
//
//	system("cls");
//
//	cout << "Details of all students:" << endl;
//	classroom.ShowAll();
//
//	cout << "Average marks of each student:" << endl;
//	classroom.ShowAverageMarkPerStudent();
//
//	return 0;
//}

#pragma endregion


