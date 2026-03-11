#include <iostream>
#include <string>

using namespace std;

class Train
{
private:
    int tnum;
    string tname;
    string from;
    string to;
    string ttime;

public:
    Train()
    {
        tnum = 0;
        tname = "";
        from = "";
        to = "";
        ttime = "";
    }

    Train(int n, string nm, string s, string e, string t)
    {
        tnum = n;
        tname = nm;
        from = s;
        to = e;
        ttime = t;
    }

    void inputDetails()
    {
        cout << "Enter Train Number: ";
        cin >> tnum;
        cin.ignore();

        cout << "Enter Train Name: ";
        getline(cin, tname);

        cout << "Enter Source: ";
        getline(cin, from);

        cout << "Enter Destination: ";
        getline(cin, to);

        cout << "Enter Train Time: ";
        getline(cin, ttime);
    }

    void show() const
    {
        cout << "Train Number: " << tnum << endl;
        cout << "Train Name: " << tname << endl;
        cout << "Source: " << from << endl;
        cout << "Destination: " << to << endl;
        cout << "Train Time: " << ttime << endl;
    }

    int getTrainNo() const
    {
        return tnum;
    }
};

class Railway
{
private:
    Train arr[100];
    int total;

public:
    Railway()
    {
        total = 0;
    }

    void addTrain()
    {
        cout << "\nEnter details for Train " << (total + 1) << ":\n";
        arr[total].inputDetails();
        total++;
    }

    void showAllTrains() const
    {
        if (total == 0)
        {
            cout << "No train records available!\n";
            return;
        }

        for (int i = 0; i < total; i++)
        {
            cout << "\nTrain " << (i + 1) << " details:\n";
            arr[i].show();
        }
    }

    void searchTrain(int no) const
    {
        for (int i = 0; i < total; i++)
        {
            if (arr[i].getTrainNo() == no)
            {
                cout << "\nTrain Found!\n";
                arr[i].show();
                return;
            }
        }
        cout << "Train with number " << no << " not found!\n";
    }
};

int main()
{
    Railway r;
    int choice;

    cout << "Enter at least 3 train records initially:\n";
    for (int i = 0; i < 3; i++)
        r.addTrain();

    do
    {
        cout << "\n--- Railway Reservation System Menu ---\n";
        cout << "1. Add New Train Record\n";
        cout << "2. Display All Train Records\n";
        cout << "3. Search Train by Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            r.addTrain();
            break;

        case 2:
            r.showAllTrains();
            break;

        case 3:
        {
            int num;
            cout << "Enter Train Number to search: ";
            cin >> num;
            r.searchTrain(num);
            break;
        }

        case 4:
            cout << "Exiting the system. Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
