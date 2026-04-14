#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void AddInfo(string clientName[10], string clientCause[10], string clientDate[10], string clientRelative[10])
{
    char name[50], cause[50], date[50], relative[50];

    cin.ignore();

    cout << "State the name of deceased: ";
    cin.getline(name, 50);
    cout << "Cause of death: ";
    cin.getline(cause, 50);
    cout << "Date of birth and death: ";
    cin.getline(date, 50);
    cout << "Assigned relative: ";
    cin.getline(relative, 20);

    for (int x = 0; x < 10; x++)
    {
        if (clientName[x] == "")
        {
            clientName[x] = name;
            clientCause[x] = cause;
            clientDate[x] = date;
            clientRelative[x] = relative;
            break;
        }
    }
}

void ListInfo(string clientName[10], string clientCause[10], string clientDate[10], string clientRelative[10])
{
    system("CLS");
    cout << "Current Information\n";
    cout << "===================================================================================================================\n";

    cout << left
        << setw(5) << "No."
        << setw(25) << "NAME"
        << setw(30) << "CAUSE OF DEATH"
        << setw(30) << "DATE OF BIRTH & DEATH"
        << setw(25) << "ASSIGNED RELATIVE"
        << endl;

    cout << "-------------------------------------------------------------------------------------------------------------------\n";

    int counter = 0;

    for (int x = 0; x < 10; x++)
    {
        if (clientName[x] != "")
        {
            counter++;
            cout << left
                << setw(5) << counter
                << setw(25) << clientName[x]
                << setw(30) << clientCause[x]
                << setw(30) << clientDate[x]
                << setw(25) << clientRelative[x]
                << endl;
        }
    }

    if (counter == 0)
        cout << "No record found!\n";

    cout << "===================================================================================================================\n";
}

void SearchInfo(string search, string clientName[10], string clientCause[10], string clientDate[10], string clientRelative[10])
{
    system("CLS");
    cout << "Current records\n";
    cout << "=============================================================================================\n";

    for (int x = 0; x < 10; x++)
    {
        if (clientName[x] == search)
        {
            cout << "Name: " << clientName[x] << endl;
            cout << "Cause of Death: " << clientCause[x] << endl;
            cout << "Birth & Death Date: " << clientDate[x] << endl;
            cout << "Assigned Relative: " << clientRelative[x] << endl;
            cout << "=============================================================================================\n";
            return;
        }
    }

    cout << "No Record found!\n";
    cout << "=============================================================================================\n";
}

void UpdateInfo(string search, string clientName[10], string clientCause[10], string clientDate[10], string clientRelative[10])
{
    char name[50], cause[50], date[50], relative[50];

    for (int x = 0; x < 10; x++)
    {
        if (clientName[x] == search)
        {
            cin.ignore();

            cout << "State the name of deceased: ";
            cin.getline(name, 50);
            cout << "Cause of death: ";
            cin.getline(cause, 50);
            cout << "Date of birth and death: ";
            cin.getline(date, 50);
            cout << "Assigned relative: ";
            cin.getline(relative, 20);

            clientName[x] = name;
            clientCause[x] = cause;
            clientDate[x] = date;
            clientRelative[x] = relative;

            cout << "Update Successful!\n";
            return;
        }
    }

    cout << "Record Doesn't Exist\n";
}

void DeleteInfo(string search, string clientName[10], string clientCause[10], string clientDate[10], string clientRelative[10])
{
    for (int x = 0; x < 10; x++)
    {
        if (clientName[x] == search)
        {
            clientName[x] = "";
            clientCause[x] = "";
            clientDate[x] = "";
            clientRelative[x] = "";

            cout << "Successfully Deleted!\n";
            return;
        }
    }

    cout << "Record Doesn't Exist\n";
}

void DeleteRecord(string clientName[10], string clientCause[10], string clientDate[10], string clientRelative[10])
{
    for (int x = 0; x < 10; x++)
    {
        clientName[x] = "";
        clientCause[x] = "";
        clientDate[x] = "";
        clientRelative[x] = "";
    }
    cout << "All records have been successfully deleted!\n";
}

int main()
{
    string clientName[10];
    string clientCause[10];
    string clientDate[10];
    string clientRelative[10];

    string ClientName;
    int option;

    cout << "=================================\n";
    cout << "   WELCOME TO FUNERAL SERVICE    \n";
    cout << "=================================\n";

    do {
        cout << "1- Input information\n";
        cout << "2- Update data\n";
        cout << "3- Delete specific data\n";
        cout << "4- Search records\n";
        cout << "5- Display all records\n";
        cout << "6- Delete all records\n";
        cout << "7- Exit\n";
        cout << "================================\n";

        cout << "Select option >> ";
        cin >> option;

        switch (option)
        {
        case 1:
            AddInfo(clientName, clientCause, clientDate, clientRelative);
            system("CLS");
            break;

        case 2:
            cin.ignore();
            cout << "Input name >> ";
            getline(cin, ClientName);
            UpdateInfo(ClientName, clientName, clientCause, clientDate, clientRelative);
            system("CLS");
            break;

        case 3:
            cin.ignore();
            cout << "Delete info by name >> ";
            getline(cin, ClientName);
            DeleteInfo(ClientName, clientName, clientCause, clientDate, clientRelative);
            system("CLS");
            break;

        case 4:
            cin.ignore();
            cout << "Input name >> ";
            getline(cin, ClientName);
            SearchInfo(ClientName, clientName, clientCause, clientDate, clientRelative);
            break;

        case 5:
            ListInfo(clientName, clientCause, clientDate, clientRelative);
            break;

        case 6:
            DeleteRecord(clientName, clientCause, clientDate, clientRelative);
            system("CLS");
            break;
        }

    } while (option != 7);

    return 0;
}
