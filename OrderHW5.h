#include <iostream>
#include<string>
#include <vector>
#include "ProductHW5.h"
using namespace std;

//Template
class Order {
	int id;
	string customer;
	vector<Product*> products;

	void set_id(const int&);
	void set_customer(const string&);
	void set_products(vector<Product*>);
public:

	void ShowOrderDetails();
	int CountOfOrders(); //sifaris sayi
	int SumOfQuantity(); //Sifaris edilmis mehsullarin cemi

	Order();
	Order(const int&, const string&, vector<Product*>);
	~Order();

	int get_id() const;
	string get_customer() const;
	vector<Product*> get_products() const;
};


//Realization
Order::Order() {
	id = 0;
	customer = "";
}

Order::Order(const int& id, const string& customer, vector<Product*> products) {
	set_id(id);
	set_customer(customer);
	set_products(products);
}

Order::~Order() {
	for (int i = 0; i < products.size(); i++)
		delete products[i];
	products.clear();
}

void Order::ShowOrderDetails() {
	cout << "Order ID: " << id << endl;
	cout << "Customer: " << customer << endl;
	cout << "Products >>> " << endl;
	for (int i = 0; i < products.size(); i++) {
		cout << "  " << i + 1 << ") " << products[i]->get_name() << " / " << products[i]->get_quantity() << endl;
	}
}

int Order::CountOfOrders() {
	return products.size();
}

int Order::SumOfQuantity() {
	int sum_ = 0;
	for (int i = 0; i < products.size(); i++)
		sum_ += products[i]->get_quantity();
	return sum_;
}

void Order::set_id(const int& id) { this->id = id; }
void Order::set_customer(const string& customer) { this->customer = customer; }
void Order::set_products(vector<Product*> products) { this->products = products; }

int Order::get_id() const { return id; }
string Order::get_customer() const { return customer; }
vector<Product*> Order::get_products() const { return products; }
