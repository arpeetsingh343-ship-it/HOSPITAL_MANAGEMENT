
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

    int getCount()
    {
        return count;
    }

    T getItem(int index)
    {
        return items[index];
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
    void removeById(int id)
{
    for (int i = 0; i < count; i++)
    {
        if (items[i].getId() == id)
        {
            removeByIndex(i);
            return;
        }
    }

    throw StoreException("Item not found!");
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
    Store<Medicine> medicineStore;
    Store<Equipment> equipmentStore;

    int choice;

    do
    {
        cout << "\n===== HOSPITAL SUPPLY MANAGEMENT =====" << endl;
        cout << "1. Add Medicine" << endl;
        cout << "2. Display Medicines" << endl;
        cout << "3. Search Medicine" << endl;
        cout << "4. Remove Medicine" << endl;
        cout << "5. Add Equipment" << endl;
        cout << "6. Display Equipment" << endl;
        cout << "7. Search Equipment" << endl;
        cout << "8. Remove Equipment" << endl;
        cout << "9. Find Maximum Quantity" << endl;
        cout << "10. Find Minimum Price" << endl;
        cout << "11. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            Medicine m;

            cout << "Enter Medicine ID: ";
            cin >> m.id;

            cout << "Enter Medicine Name: ";
            cin >> m.name;

            cout << "Enter Quantity: ";
            cin >> m.quantity;

            cout << "Enter Price: ";
            cin >> m.price;

            medicineStore.add(m);

            cout << "Medicine added successfully!" << endl;
        }
        else if (choice == 2)
        {
            medicineStore.displayAll();
        }
        else if (choice == 3)
        {
            int id;

            cout << "Enter Medicine ID to search: ";
            cin >> id;

            medicineStore.searchById(id);
        }
       else if (choice == 4)
{
    int id;

    cout << "Enter Medicine ID to remove: ";
    cin >> id;

    try
    {
        medicineStore.removeById(id);
    }
    catch (StoreException e)
    {
        cout << e.message << endl;
    }
}
        else if (choice == 5)
        {
            int id, quantity;
            string name, department;
            double price;

            cout << "Enter Equipment ID: ";
            cin >> id;

            cout << "Enter Equipment Name: ";
            cin >> name;

            cout << "Enter Department: ";
            cin >> department;

            cout << "Enter Quantity: ";
            cin >> quantity;

            cout << "Enter Price: ";
            cin >> price;

            Equipment e(id, name, department, quantity, price);

            equipmentStore.add(e);

            cout << "Equipment added successfully!" << endl;
        }
        else if (choice == 6)
        {
            equipmentStore.displayAll();
        }
        else if (choice == 7)
        {
            int id;

            cout << "Enter Equipment ID to search: ";
            cin >> id;

            equipmentStore.searchById(id);
        }
        else if (choice == 8)
{
    int id;

    cout << "Enter Equipment ID to remove: ";
    cin >> id;

    try
    {
        equipmentStore.removeById(id);
    }
    catch (StoreException e)
    {
        cout << e.message << endl;
    }
}
        else if (choice == 9)
        {
            int type;

            cout << "1. Medicine" << endl;
            cout << "2. Equipment" << endl;
            cout << "Choose item type: ";
            cin >> type;

            if (type == 1)
            {
                if (medicineStore.getCount() == 0)
                {
                    cout << "No medicines available!" << endl;
                }
                else
                {
                    Medicine best = medicineStore.getItem(0);

                    for (int i = 1; i < medicineStore.getCount(); i++)
                    {
                        best = findMaxQuantity(best, medicineStore.getItem(i));
                    }

                    cout << "Medicine with maximum quantity:" << endl;
                    best.display();
                }
            }
            else if (type == 2)
            {
                if (equipmentStore.getCount() == 0)
                {
                    cout << "No equipment available!" << endl;
                }
                else
                {
                    Equipment best = equipmentStore.getItem(0);

                    for (int i = 1; i < equipmentStore.getCount(); i++)
                    {
                        best = findMaxQuantity(best, equipmentStore.getItem(i));
                    }

                    cout << "Equipment with maximum quantity:" << endl;
                    best.display();
                }
            }
            else
            {
                cout << "Invalid item type!" << endl;
            }
        }
        else if (choice == 10)
        {
            int type;

            cout << "1. Medicine" << endl;
            cout << "2. Equipment" << endl;
            cout << "Choose item type: ";
            cin >> type;

            if (type == 1)
            {
                if (medicineStore.getCount() == 0)
                {
                    cout << "No medicines available!" << endl;
                }
                else
                {
                    Medicine cheapest = medicineStore.getItem(0);

                    for (int i = 1; i < medicineStore.getCount(); i++)
                    {
                        cheapest = findMinPrice(cheapest, medicineStore.getItem(i));
                    }

                    cout << "Medicine with minimum price:" << endl;
                    cheapest.display();
                }
            }
            else if (type == 2)
            {
                if (equipmentStore.getCount() == 0)
                {
                    cout << "No equipment available!" << endl;
                }
                else
                {
                    Equipment cheapest = equipmentStore.getItem(0);

                    for (int i = 1; i < equipmentStore.getCount(); i++)
                    {
                        cheapest = findMinPrice(cheapest, equipmentStore.getItem(i));
                    }

                    cout << "Equipment with minimum price:" << endl;
                    cheapest.display();
                }
            }
            else
            {
                cout << "Invalid item type!" << endl;
            }
        }
        else if (choice == 11)
        {
            cout << "Exiting program. Thank you!" << endl;
        }
        else
        {
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 11);

    return 0;
}
