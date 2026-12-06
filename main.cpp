
#include <iostream>
#include <string>
using namespace std;

struct Medicine
{
    int id;
    string name;
    int quantity;
    double price;
};

class Equipment
{
private:
    int id;
    string name;
    string department;
    int quantity;
    double price;

public:
    Equipment(int i, string n, string d, int q, double p)
    {
        id = i;
        name = n;
        department = d;
        quantity = q;
        price = p;
    }

    int getId()
    {
        return id;
    }

    int getQuantity()
    {
        return quantity;
    }

    double getPrice()
    {
        return price;
    }

    void display()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Department: " << department << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Price: " << price << endl;
    }
};

int main()
{
    cout << "====================================" << endl;
    cout << "  HOSPITAL SUPPLY MANAGEMENT SYSTEM" << endl;
    cout << "====================================" << endl;

    cout << "Welcome to Hospital Supply Store!" << endl;

    Medicine m1 = {101, "Paracetamol", 100, 5.50};
    Equipment e1(201, "Wheelchair", "Emergency", 10, 4500);

    cout << "\nMEDICINE DETAILS" << endl;
    cout << "ID: " << m1.id << endl;
    cout << "Name: " << m1.name << endl;
    cout << "Quantity: " << m1.quantity << endl;
    cout << "Price: " << m1.price << endl;

    cout << "\nEQUIPMENT DETAILS" << endl;
    e1.display();

    return 0;
}
