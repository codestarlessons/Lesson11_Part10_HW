#include <iostream>
#include<string>
using namespace std;

//Template
class Product {
	int id;
	string name;
	float price;
	int quantity;

	void set_id(const int&);
	void set_name(const string&);
	void set_price(const float&);
	void set_quantity(const int&);
public:

	void Show();
	void ShowCompact();

	Product();
	Product(const int&, const string&, const float&, const int&);

	int get_id() const;
	string get_name() const;
	float get_price() const;
	int get_quantity() const;
};


//Realization
void Product::Show() {
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Price: " << price << endl;
	cout << "Quantity: " << quantity << endl;
}

void Product::ShowCompact() {
	cout << id << " / " << name << " / " << price << " / " << quantity << endl;;
}

Product::Product() {
	id = 0;
	name = "";
	price = 0;
	quantity = 0;
}

Product::Product(const int& id, const string& name, const float& price, const int& quantity) {
	set_id(id);
	set_name(name);
	set_price(price);
	set_quantity(quantity);
}

void Product::set_id(const int& id) { this->id = id; }
void Product::set_name(const string& name) { this->name = name; }
void Product::set_price(const float& price) { this->price = price; }
void Product::set_quantity(const int& quantity) { this->quantity = quantity; }

int Product::get_id() const { return id; }
string Product::get_name() const { return name; }
float Product::get_price() const { return price; }
int Product::get_quantity() const { return quantity; }

