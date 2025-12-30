#include<iostream>
#include<vector>
using namespace std;

class LibraryItem {
    private :
    string title;
    string author;
    string dueDate;

    public :
    LibraryItem (string title,string author,string dueDate) {
        this->title = title;
        this->author = author;
        this->dueDate = dueDate;
    }

    void displayDetails() {
        cout << "title : " << this->title << endl;
        cout << "author : " << this->author << endl;
        cout << "dueDate : " << this->dueDate << endl;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

    void setDueDate() {
         this->dueDate = dueDate;  
    }

};

class Book : public LibraryItem {
    protected :
    int quantity;

    public :
    Book(string title,string author,string dueDate,int quantity) 
        : LibraryItem (title,author,dueDate) {
            this->quantity = quantity;
    }
    void checkOut() override {

    };
    // void returnItem() override;
    void displayDetails() override {
        displayDetails();
        cout << "Quantity : " << this->quantity << endl;
    };

};

class DVD : public LibraryItem {
    protected :
    int quantity,duration;

    public :
    DVD(string title,string author,string dueDate,int quantity,int duration) 
        : LibraryItem (title,author,dueDate) {
            this->quantity = quantity;
            this->duration = duration;
    }
    
    void checkOut() override {
        if (quantity > 0) {
            quantity++;
        }
    };
    // void returnItem() override;
    void displayDetails() override {
        displayDetails();
        cout << "Quantity : " << this->quantity << endl;
        cout << "Duration : " << this->duration << endl;
    };

};

class Magazines : public LibraryItem {
    protected :
    int quantity,issueNumber;

    public :
    Magazines (string title,string author,string dueDate,int quantity,int issueNumber) 
        : LibraryItem (title,author,dueDate) {
            this->quantity = quantity;
            this->issueNumber = issueNumber;
    }
    
    void checkOut() override {
        if (quantity > 0) {
            quantity++;
        }
    };
    // void returnItem() override;
    void displayDetails() override {
        displayDetails();
        cout << "Quantity : " << this->quantity << endl;
        cout << "Issue Number : " << this->issueNumber << endl;
    };

};

int main () {
    vector <LibraryItem*> arr;
    string title,dueDate,author;
    int choice;

    do {
        cout << "====== Main Menu ====== " <<endl;
        cout << "Enter 1 To Add a Book" << endl;
        cout << "Enter 2 To Add a DVD" << endl;
        cout << "Enter 3 To Add a Magazines" << endl;
        cout << "Enter 4 To Display all Information" << endl;
        cout << "Enter 5 To Checkout Item" << endl;
        cout << "Enter 6 To Return a Item" << endl;
        cout << "Enter 0 To Exit...." << endl;
        cout << "Enter Your choice : ";
        cin >> choice;

        switch (choice) {
        case 1 : {
            int quantity;

            cout << "Enter the Title of a Book: ";
            getline(cin,title);
            cout << "Enter Author of the Book : ";
            getline(cin,author);
            cout << "Enter due date for the Book : ";
            getline(cin,dueDate);
            cout << "Enter the quantity of the Book : ";
            cin >>quantity;

            arr.push_back(new Book(title,author,dueDate,quantity));
            break;
        }

        case 2 : {
            int quantity,duration;

            cout << "Enter the Title of a DVD: ";
            getline(cin,title);
            cout << "Enter Author of the DVD : ";
            getline(cin,author);
            cout << "Enter due date for the DVD : ";
            getline(cin,dueDate);
            cout << "Enter the quantity of the DVD : ";
            cin >>quantity;
            cout << "Enter the Duration of the DVD : ";
            cin >>duration;

            arr.push_back(new DVD(title,author,dueDate,quantity,duration));
            break;
        }

        case 3 : {
            int quantity,issueNumber;

            cout << "Enter the Title of a Magazines: ";
            getline(cin,title);
            cout << "Enter Author of the Magazines : ";
            getline(cin,author);
            cout << "Enter due date for the Magazines : ";
            getline(cin,dueDate);
            cout << "Enter the quantity of the Magazines : ";
            cin >>quantity;
            cout << "Enter the issue Number of the Magazines : ";
            cin >>issueNumber;

            arr.push_back(new Magazines(title,author,dueDate,quantity,issueNumber));
            break;
        }

        case 4 : {
            cout << "===============" << endl;
            
            for (int i = 0 ; i <arr.size(); i++) {
                cout << "Index : " << i;
                arr[i]->displayDetails();
            }

            cout << "===============" << endl;

            break;
        }

        case 5 : {
            int idx;
            cout << "Enter index number you want to check out";
            cin >> idx;

            
            break;
        }

        case 6 : {
            int idx;
            cout << "Enter index number you want to check out";
            cin >> idx;
            break;
        }

        case 0 : {
            cout << "Thank you..." << endl;
            break;
        }
            
        default: {
            cout << "Inavalid Choice..." << endl;
            break;
        }
            
        }

    }while (choice != 0);
    return 0;
}