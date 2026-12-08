
#include <iostream>
#include <string>
using namespace std;

struct Medicine
{
    int id;
    string name;
    int quantity;
    double price;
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
    cout << "Quantity: " << quantity << endl;
    cout << "Price: " << price << endl;
}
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
Equipment()
{
    id = 0;
    name = "";
    department = "";
    quantity = 0;
    price = 0;
}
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
class StoreException
{
public:
    string message;

    StoreException(string msg)
    {
        message = msg;
    }
};
template <class T>
class Store
{
private:
    T* items;
    int capacity;
    int count;

public:
    Store()
    {
        capacity = 2;
        count = 0;
        items = new T[capacity];
    }
    void resize()
{
    int newCapacity = capacity * 2;

    T* newItems = new T[newCapacity];

    for (int i = 0; i < count; i++)
    {
        newItems[i] = items[i];
    }

    delete[] items;

    items = newItems;
    capacity = newCapacity;
}
void add(T item)
{
    if (count == capacity)
    {
        resize();
    }

    items[count] = item;
    count++;
}
void displayAll()
{
    if (count == 0)
    {
        cout << "Store is empty!" << endl;
        return;
    }

    for (int i = 0; i < count; i++)
    {
        items[i].display();
        cout << "-------------------" << endl;
    }
}
void searchById(int searchId)
{
    for (int i = 0; i < count; i++)
    {
        if (items[i].getId() == searchId)
        {
            cout << "Item found!" << endl;
            items[i].display();
            return;
        }
    }

    cout << "Item not found!" << endl;
}
void removeByIndex(int index)
{
    if (count == 0)
    {
        throw StoreException("Store is empty!");
    }

    if (index < 0 || index >= count)
    {
        throw StoreException("Invalid index!");
    }

    for (int i = index; i < count - 1; i++)
    {
        items[i] = items[i + 1];
    }

    count--;

    cout << "Item removed successfully!" << endl;
}
~Store()
{
    delete[] items;
}

};
template <class T>
T findMaxQuantity(T a, T b)
{
    if (a.getQuantity() > b.getQuantity())
    {
        return a;
    }
    else
    {
        return b;
    }
}
template <class T>
T findMinPrice(T a, T b)
{
    if (a.getPrice() < b.getPrice())
    {
        return a;
    }
    else
    {
        return b;
    }
}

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
    Store<Medicine> medicineStore;

medicineStore.add(m1);

cout << "\nMEDICINE STORE" << endl;
medicineStore.displayAll();
Store<Equipment> equipmentStore;

equipmentStore.add(e1);

cout << "\nEQUIPMENT STORE" << endl;
equipmentStore.displayAll();
Medicine m2 = {102, "Crocin", 50, 10.0};

Medicine maxMedicine = findMaxQuantity(m1, m2);
Medicine minMedicine = findMinPrice(m1, m2);

cout << "\nMedicine with Maximum Quantity:" << endl;
maxMedicine.display();

cout << "\nMedicine with Minimum Price:" << endl;
minMedicine.display();
try
{
    medicineStore.removeByIndex(10);
}
catch (StoreException e)
{
    cout << "Error: " << e.message << endl;
}
try
{
    Store<Medicine> emptyStore;
    emptyStore.removeByIndex(0);
}
catch (StoreException e)
{
    cout << "Error: " << e.message << endl;
}

    return 0;
}
