#include<iostream>
using namespace std;

class person
{
protected:
    string name;
    int age;

public:
    person(string n, int a)
    {
        name = n;
        age = a;
    }

    void displayPerson()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
    }
};

class employee : public person
{
protected:
    int empID;

public:
    employee(string n, int a, int id) : person(n, a)
    {
        empID = id;
    }

    void displayEmployee()
    {
        cout << "\nEmployee ID: " << empID;
    }
};

class manager : public employee
{
    string department;

public:
    manager(string n, int a, int id, string dept)
        : employee(n, a, id)
    {
        department = dept;
    }

    void displayManager()
    {
        displayPerson();
        displayEmployee();
        cout << "\nDepartment: " << department;
        cout << "\n------------------------";
    }

    int getID()
    {
        return empID;
    }
};

int main()
{
    int n, choice;
    cout << "Enter number of managers: ";
    cin >> n;

    manager* m[100];

    for(int i = 0; i < n; i++)
    {
        string name, dept;
        int age, id;

        cout << "\nEnter details of Manager " << i+1 << ":\n";
        cout << "Name: ";
        cin >> name;
        cout << "Age: ";
        cin >> age;
        cout << "Employee ID: ";
        cin >> id;
        cout << "Department: ";
        cin >> dept;

        m[i] = new manager(name, age, id, dept);
    }

    cout << "\n1. Display All Managers ";
    cout << "\n2. Search Manager by ID ";
    cout << "\nEnter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        for(int i = 0; i < n; i++)
        {
            m[i]->displayManager();
        }
    }
    else if(choice == 2)
    {
        int searchID;
        cout << "Enter Employee ID to search: ";
        cin >> searchID;

        bool found = false;

        for(int i = 0; i < n; i++)
        {
            if(m[i]->getID() == searchID)
            {
                cout << "\nManager Found:";
                m[i]->displayManager();
                found = true;
                break;
            }
        }

        if(!found)
        {
            cout << "Manager not found!";
        }
    }
    else
    {
        cout << "Invalid choice!";
    }

    return 0;
}
