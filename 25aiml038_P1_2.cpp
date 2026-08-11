#include<iostream>
#include<string>
using namespace std;

class student
{
public:
    int student_id;
    string name;

    void get_student()
    {
        cout<<"\nEnter Student ID: ";
        cin>>student_id;
        cin.ignore();
        cout<<"Enter Student Name: ";
        getline(cin,name);
    }
};

class book
{
public:
    int book_id;
    string title;
    string author;
    int quantity;

    void add_book()
    {
        cout << "\nEnter Book ID: ";
        cin >> book_id;
        cin.ignore();
        cout << "\nEnter title: ";
        getline(cin,title);
        cout << "\nEnter author name:";
        getline(cin,author);
        cout << "\nEnter total No. of Copies: ";
        cin >> quantity;

        if(quantity < 0)
            quantity = 0;
    }

    void display_book()
    {
        cout << "\nBook ID: "<< book_id;
        cout << "\nBook Title: "<< title;
        cout << "\nAuthor Name: "<<author;
        cout << "\nAvailable copies: "<< quantity<<endl;
    }

    void issue_book(int qty, student s)
    {
        if(qty > 0 && qty <= quantity)
        {
            quantity -= qty;

            int due_days;
            cout<<"\nEnter due days: ";
            cin>>due_days;

            cout << "\n" << qty << " copies issued to "<<s.name;
            cout << "\nRemaining copies: " << quantity;
        }
        else
        {
            cout << "\nInsufficient copies available or invalid quantity.";
        }
    }

    void return_book(int qty)
    {
        if(qty>0)
        {
            quantity += qty;

            int late_days;
            cout<<"\nEnter late days (0 if on time): ";
            cin>>late_days;

            if(late_days>0)
            {
                cout<<"\nFine = Rs."<<late_days*5;
            }
            else
            {
                cout<<"\nReturned on time. No fine.";
            }

            cout << "\nAvailable copies: "<< quantity;
        }
        else
        {
            cout << "\nInvalid quantity.";
        }
    }

    bool search_title(string t)
    {
        return title == t;
    }

    bool search_author(string a)
    {
        return author == a;
    }
};

int main()
{
    const int MAX_BOOKS = 100;
    book library[MAX_BOOKS];
    student s;
    int book_count = 0;
    int choice;

do{
    cout << "\n=========Library Management System========";
    cout << "\n1. Add Book" 
         << "\n2. Issue Book" 
         << "\n3. Return Book" 
         << "\n4. Display Book Details"
         << "\n5. Search by Title"
         << "\n6. Search by Author"
         << "\n7. Display Total Books"
         << "\n8. Exit\n";

    cin >> choice;

    switch(choice)
    {
    case 1:
        if (book_count < MAX_BOOKS)
        {
            library[book_count].add_book();
            book_count++;
        }
        else
        {
            cout << "\nLibrary is full. Cannot add more books.";
        }
        break;

    case 2:
        {
            int id, qty;
            bool found = false;

            cout << "\nEnter Book ID to issue: ";
            cin >> id;
            cout << "\nEnter quantity to issue: ";
            cin >> qty;

            for(int i=0;i<book_count;i++)
            {
                if(library[i].book_id == id)
                {
                    s.get_student();
                    library[i].issue_book(qty,s);
                    found = true;
                    break;
                }
            }

            if(!found)
                cout << "\nBook not found.";
        }
        break;

    case 3:
     {
        int id,qty;
        bool found = false;

        cout << "\nEnter Book ID to return: ";
        cin >> id;
        cout << "\nEnter quantity to return: ";
        cin >> qty;

        for (int i=0;i<book_count;i++)
        {
            if(library[i].book_id == id)
            {
                library[i].return_book(qty);
                found = true;
                break;
            }
        }

        if(!found)
            cout << "\nBook not found.";
     }
     break;

     case 4:
     {
        for(int i=0;i<book_count;i++)
        {
            library[i].display_book();
            cout << "\n-----------------------";
        }
     }
        break;

    case 5:
    {
        string t;
        bool found=false;

        cin.ignore();
        cout<<"\nEnter title: ";
        getline(cin,t);

        for(int i=0;i<book_count;i++)
        {
            if(library[i].search_title(t))
            {
                library[i].display_book();
                found=true;
            }
        }

        if(!found)
            cout<<"\nBook not found.";
    }
    break;

    case 6:
    {
        string a;
        bool found=false;

        cin.ignore();
        cout<<"\nEnter author: ";
        getline(cin,a);

        for(int i=0;i<book_count;i++)
        {
            if(library[i].search_author(a))
            {
                library[i].display_book();
                found=true;
            }
        }

        if(!found)
            cout<<"\nBook not found.";
    }
    break;

    case 7:
        cout<<"\nTotal books in library: "<<book_count;
        break;

    case 8:
        cout << "\nExiting the program.";
        break;

    default:
        cout << "\nInvalid choice. Please try again.";
        break;  
    }
}while(choice != 8);

    return 0;
}
