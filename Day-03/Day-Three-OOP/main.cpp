#include <iostream>

using namespace std;

int main()
{
    struct HiringDate
    {
        int day;
        int month;
        int year;

        HiringDate()
        {
            day = month = year = 0;
        }

        HiringDate(int d, int m, int y)
        {
            day = d;
            month = m;
            year = y;
        }

        void print()
        {
            cout << day << "/" << month << "/" << year;
        }
    };

    struct Employee
    {
        int id;
        string name;
        double salary;
        char gender;
        string securityLevel;
        HiringDate hireDate;

        Employee()
        {
            id = 0;
            name = "";
            salary = 0;
            gender = ' ';
            securityLevel = "guest";
        }

        Employee(int _id, string _name, double _salary, char _gender,
                 string _sec, HiringDate _hDate)
        {
            id = _id;
            name = _name;
            salary = _salary;
            gender = _gender;
            securityLevel = _sec;
            hireDate = _hDate;
        }

        void print()
        {
            cout << "\n--- Employee Info ---\n";
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Salary: " << salary << endl;
            cout << "Gender: " << gender << endl;
            cout << "Security Level: " << securityLevel << endl;
            cout << "Hire Date: ";
            hireDate.print();
            cout << "\n----------------------\n";
        }
    };

    // Employee emp1;
    // cout << "Enter Employee ID: ";
    // cin >> emp1.id;
    // cout << "Enter Employee Name: ";
    // cin >> emp1.name;
    // cout << "Enter Employee Salary: ";
    // cin >> emp1.salary;
    // cout << "Enter Employee Gender (M/F): ";
    // cin >> emp1.gender;
    // cout << "Enter Employee Security Level: ";
    // cin >> emp1.securityLevel;
    // cout << "Hiring Date day";
    // cin >> emp1.hireDate.day;
    // cout << "Hiring Date month";
    // cin >> emp1.hireDate.month;
    // cout << "Hiring Date year";
    // cin >> emp1.hireDate.year;
    //
    //
    // emp1.print();
    //
    // int n;
    // cout << "Enter number of employees: ";
    // cin >> n;
    // new Employee[n];
    // for (int i = 0; i < n; i++)
    // {
    //     Employee emp;
    //     cout << "Enter Employee ID: ";
    //     cin >> emp.id;
    //     cout << "Enter Employee Name: ";
    //     cin >> emp.name;
    //     cout << "Enter Employee Salary: ";
    //     cin >> emp.salary;
    //     cout << "Enter Employee Gender (M/F): ";
    //     cin >> emp.gender;
    //     cout << "Enter Employee Security Level: ";
    //     cin >> emp.securityLevel;
    //     emp.print();
    // }


    Employee emp1;
    emp1.id = 1;
    emp1.name = "Ziad";
    emp1.salary = 2000000;
    emp1.gender = 'M';
    emp1.securityLevel = "developer";
    emp1.hireDate = HiringDate(1, 2, 2020);


    Employee emp2;
    emp2.id = 2;
    emp2.name = "Nour";
    emp2.salary = 2000000;
    emp2.gender = 'F';
    emp2.securityLevel = "developer";
    emp2.hireDate = HiringDate(1, 2, 2020);

    Employee employees[10] = {emp1, emp2};
    int index = 2;
    int choice;

    do
    {
        cout << "\n********* Employee Menu *********\n";
        cout << "1. Insert new employee\n";
        cout << "2. Display employees\n";
        cout << "3. Search by ID\n";
        cout << "4. Search by Name\n";
        cout << "5. Count employees\n";
        cout << "6. Update employee by ID\n";
        cout << "7. Delete employee by ID\n";
        cout << "8. Exit\n";
        cout << "***************************\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            int newId;
            bool exist;

            do
            {
                exist = false;
                cout << "Enter ID : ";
                cin >> newId;
                for (int i = 0; i < index; i++)
                {
                    if (employees[i].id == newId)
                    {
                        exist = true;
                        cout << "This Id is already exists";
                    }
                }
            }
            while (exist);

            employees[index].id = newId;

            cout << "Enter Employee Name: ";
            cin >> employees[index].name;

            cout << "Enter Employee Salary: ";
            cin >> employees[index].salary;

            do
            {
                cout << "Enter Employee Gender (M/F): ";
                cin >> employees[index].gender;
            }
            while (employees[index].gender != 'M' && employees[index].gender != 'F');

            do
            {
                cout << "Enter Security Level (guest/developer/secretary/DBA): ";
                cin >> employees[index].securityLevel;
            }
            while (employees[index].securityLevel != "guest" && employees[index].securityLevel != "developer" &&
                employees[index].securityLevel != "secretary" && employees[index].securityLevel != "DBA");

            cout << "Enter Hiring Date (day month year): ";
            cin >> employees[index].hireDate.day >> employees[index].hireDate.month >> employees[index].hireDate.year;

            index++;

            cout << "Employee added successfully\n";
            break;

        case 2:

            for (int i = 0; i < index; i++)
                employees[i].print();
            break;

        case 3:
            {
                int searchId;
                cout << "Enter ID to search: ";
                cin >> searchId;

                for (int i = 0; i < index; i++)
                {
                    if (employees[i].id == searchId)
                        employees[i].print();
                }
            }
            break;

        case 4:
            {
                string searchName;
                cout << "Enter Name to search: ";
                cin >> searchName;

                for (int i = 0; i < index; i++)
                {
                    if (employees[i].name == searchName)
                        employees[i].print();
                }
            }
            break;

        case 5:
            cout << "Total employees: " << index << endl;
            break;

        case 6:
            {
                int updateId;
                cout << "Enter ID to update: ";
                cin >> updateId;

                for (int i = 0; i < index; i++)
                {
                    if (employees[i].id == updateId)
                    {
                        cout << "Enter new Name: ";
                        cin >> employees[i].name;


                        cout << "Enter new Salary: ";
                        cin >> employees[i].salary;


                        cout << "Enter new Security Level: ";
                        cin >> employees[i].securityLevel;

                        cout << "Updated successfully\n";
                    }
                }
            }
            break;

        case 7:
            {
                int delId;
                cout << "Enter ID to delete: ";
                cin >> delId;

                for (int i = 0; i < index; i++)
                {
                    if (employees[i].id == delId)
                    {
                        for (int j = i; j < index - 1; j++)
                            employees[j] = employees[j + 1];

                        index--;

                        cout << "Deleted successfully\n" << endl;
                    }
                }
            }
            break;

        case 8:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Exiting program...\n";
            break;
        }
    }
    while (choice != 8);

    return 0;
}
