#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Data
{   
public:
    int id;
    int date;
    string category;
    string quantity;
    float amount;

    void display(){
        cout << "Expense ID: " <<id<<endl;
        cout << "Date: " <<date<<endl;
        cout << "Category: " <<category<<endl;
        cout << "Description: " <<quantity<<endl;
        cout << "Amount     : " <<amount<<endl;
        cout << "---------------------------" <<endl;
    }
};

int main(){
    vector<Data>a;
    int choice;
    int nextID = 1;

    while (true){
        cout << "\n===== Expense Tracker =====\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Search Expense\n";
        cout << "4. Delete Expense\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice){
        case 1:
        {
            Data obj;
            obj.id = nextID++;

            

            cout << "Enter Date: ";
            cin >> obj.date;

            cout << "Enter Category: ";
            cin >> obj.category;

            cout << "Enter Quantity: ";
            cin >> obj.quantity;

            cout << "Enter Amount: ";
            cin >> obj.amount;

            while (obj.amount <= 0){
                cout << "Invalid Amount! Enter Again: ";
                cin >> obj.amount;
            }

            a.push_back(obj);

            cout << "Expense Added Successfully!\n";
            break;
        }

        case 2:
        {
            if (a.empty()){
                cout << "No Expenses Found!\n";
            }
            else{
                for (int i = 0; i < a.size(); i++){
                    a[i].display();
                }
            }
            break;
        }

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "Enter Expense ID: ";
            cin >> searchID;

            for (int i = 0; i < a.size(); i++){
                if (a[i].id == searchID)
                {
                    a[i].display();
                    found = true;
                    break;
                }
            }

            if (!found){
                cout << "Expense Not Found!\n";
            }

            break;
        }

        case 4:
        {
            int deleteID;
            bool found = false;

            cout << "Enter Expense ID: ";
            cin >> deleteID;

            for (int i = 0; i < a.size(); i++){
                if (a[i].id == deleteID){
                    a.erase(a.begin() + i);
                    cout << "Expense Deleted Successfully!\n";
                    found = true;
                    break;
                }
            }

            if (!found){
                cout << "Expense Not Found!\n";
            }

            break;
        }

        case 5:
        {
            cout << "Thank You!\n";
            return 0;
        }

        default:
            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}