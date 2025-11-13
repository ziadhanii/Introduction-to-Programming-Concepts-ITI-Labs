#include <iostream>

using namespace std;

int main()
{
    struct HiringDate
    {
        int Day;
        int Month;
        int Year;

        HiringDate()
        {
            Day = Month = Year = 0;
        }

        HiringDate(int _day, int _month, int _year)
        {
            Day = _day;
            Month = _month;
            Year = _year;
        }

        void Print()
        {
            cout << Day << " / " << Month << " / " << Year << endl;
        }
    };


    struct Employee
    {
        int Id;
        string Name;
        string Security_Level;
        double Salary;
        char Gender;
        HiringDate Hiring_Date;

        Employee()
        {
            Id = 0;
            Name = "New Employee";
            Salary = 0;
            Gender = ' ';
            Security_Level = "Guest";
        }

        Employee(int _id, string _name, double _salary, char _gender,
                 string _securityLevel, HiringDate _HiringDate)
        {
            Id = _id;
            Name = _name;
            Salary = _salary;
            Gender = _gender;
            Security_Level = _securityLevel;
            Hiring_Date = _HiringDate;
        }

        void Print()
        {
            cout << "\n ********* Employee Info ********* \n \n";
            cout << "ID: " << Id << endl;
            cout << "Name: " << Name << endl;
            cout << "Salary: " << Salary << endl;
            cout << "Gender: " << Gender << endl;
            cout << "Security Level: " << Security_Level << endl;
            cout << "Hire Date: ";
            Hiring_Date.Print();
            cout << "\n************************************ \n \n";
        }
    };


    // Task 1

    /*
        Employee emp;
        cout << "Enter Id : ";
        cin >> emp.Id;

        cout << "Enter Name : ";
        cin >> emp.Name;

        cout << "Enter Salary : ";
        cin >> emp.Salary;

        do
        {
            cout << "Enter Employee Gender (M/F): ";
            cin >> emp.Gender;
        }
        while (emp.Gender != 'M' && emp.Gender != 'F');

        do
        {
            cout << "Enter Security Level (Guest/Developer/Secretary/DBA): ";
            cin >> emp.Security_Level;
        }
        while (emp.Security_Level != "Guest" && emp.Security_Level !=
            "Developer" &&
            emp.Security_Level != "Secretary" && emp.Security_Level
            != "DBA");

        do
        {
            cout << "Enter Hiring Day (1–31): ";
            cin >> emp.Hiring_Date.Day;
            if (emp.Hiring_Date.Day < 1 || emp.Hiring_Date.Day > 31)
                cout << "Invalid Day Please enter a value between 1 and 31" << endl;
        }
        while (emp.Hiring_Date.Day < 1 || emp.Hiring_Date.Day > 31);

        do
        {
            cout << "Enter Hiring Month (1–12): ";
            cin >> emp.Hiring_Date.Month;

            if (emp.Hiring_Date.Month > 12 || emp.Hiring_Date.Month < 1)
                cout << "Invalid Month Please enter a value between 1 and 12" << endl;
        }
        while (emp.Hiring_Date.Month < 1 || emp.Hiring_Date.Month > 12);

        do
        {
            cout << "Enter Hiring Year (1970–2025): ";
            cin >> emp.Hiring_Date.Year;
            if (emp.Hiring_Date.Year < 1970 || emp.Hiring_Date.Year > 2025)
                cout << "Invalid Year Please enter a value between 1970 and 2025" << endl;
        }
        while (emp.Hiring_Date.Year < 1970 || emp.Hiring_Date.Year > 2025);

        emp.Print();

    */

    // Task 2

    /*
        int n;

        cout << "Enter Number Of Employees : ";
        cin >> n;

        Employee employee[n];

        for (int i = 0; i < n; i++)
        {
            cout << "\n************************************\n";
            int newId;
            bool exist;

            do
            {
                exist = false;
                cout << "Enter ID : ";
                cin >> newId;
                for (int i = 0; i < n; i++)
                {
                    if (employee[i].Id == newId)
                    {
                        exist = true;
                        cout << "This Id is already exists" << endl;
                    }
                }
            }
            while (exist);

            employee[i].Id = newId;

            cout << "Enter Employee Name: ";
            cin >> employee[i].Name;

            cout << "Enter Employee Salary: ";
            cin >> employee[i].Salary;

            do
            {
                cout << "Enter Employee Gender (M/F): ";
                cin >> employee[i].Gender;
            }
            while (employee[i].Gender != 'M' && employee[i].Gender != 'F');

            do
            {
                cout << "Enter Security Level (Guest/Developer/Secretary/DBA): ";
                cin >> employee[i].Security_Level;
            }
            while (employee[i].Security_Level != "Guest" && employee[i].Security_Level !=
                "Developer" &&
                employee[i].Security_Level != "Secretary" && employee[i].Security_Level
                != "DBA");

            do
            {
                cout << "Enter Hiring Day (1–31): ";
                cin >> employee[i].Hiring_Date.Day;
                if (employee[i].Hiring_Date.Day < 1 || employee[i].Hiring_Date.Day > 31)
                    cout << "Invalid Day Please enter a value between 1 and 31" << endl;
            }
            while (employee[i].Hiring_Date.Day < 1 || employee[i].Hiring_Date.Day > 31);

            do
            {
                cout << "Enter Hiring Month (1–12): ";
                cin >> employee[i].Hiring_Date.Month;

                if (employee[i].Hiring_Date.Month > 12 || employee[i].Hiring_Date.Month < 1)
                    cout << "Invalid Month Please enter a value between 1 and 12" << endl;
            }
            while (employee[i].Hiring_Date.Month < 1 || employee[i].Hiring_Date.Month > 12);

            do
            {
                cout << "Enter Hiring Year (1970–2025): ";
                cin >> employee[i].Hiring_Date.Year;
                if (employee[i].Hiring_Date.Year < 1970 || employee[i].Hiring_Date.Year > 2025)
                    cout << "Invalid Year Please enter a value between 1970 and 2025" << endl;
            }
            while (employee[i].Hiring_Date.Year < 1970 || employee[i].Hiring_Date.Year > 2025);


            cout << "\n************************************\n";
        }
        for (int i = 0; i < n; i++)
        {
            employee[i].Print();
        }

        */

    // Task 3

    bool ChechGender(char G){
    }

    int choice;
    Employee employees[10];
    int employees_count = 0;

    do
    {
        cout << " ********* Employee Menu ********* " << endl;
        cout << "1. Insert new employee" << endl;
        cout << "2. Display employees" << endl;
        cout << "3. Search by Id" << endl;
        cout << "4. Search by Name" << endl;
        cout << "5. Count employees" << endl;
        cout << "6. Update employee by Id" << endl;
        cout << "7. Delete employee by Id" << endl;
        cout << "8. Exit" << endl;
        cout << " ****************** " << endl;

        cout << "Enter choice : " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:

            if (employees_count == 10)
                cout << "No Space To Add More Employees" << endl;

            int newId;
            bool exist;

            do
            {
                exist = false;
                cout << "Enter ID : ";
                cin >> newId;
                for (int i = 0; i < employees_count; i++)
                {
                    if (employees[i].Id == newId)
                    {
                        exist = true;
                        cout << "This Id is already exists";
                    }
                }
            }
            while (exist);

            employees[employees_count].Id = newId;

            cout << "Enter Employee Name: ";
            cin >> employees[employees_count].Name;

            cout << "Enter Employee Salary: ";
            cin >> employees[employees_count].Salary;

            do
            {
                cout << "Enter Employee Gender (M/F): ";
                cin >> employees[employees_count].Gender;
            }
            while (employees[employees_count].Gender != 'M' && employees[employees_count].Gender != 'F');

            do
            {
                cout << "Enter Security Level (Guest/Developer/Secretary/DBA): ";
                cin >> employees[employees_count].Security_Level;
            }
            while (employees[employees_count].Security_Level != "Guest" && employees[employees_count].Security_Level !=
                "Developer" &&
                employees[employees_count].Security_Level != "Secretary" && employees[employees_count].Security_Level
                != "DBA");

            do
            {
                cout << "Enter Hiring Day (1–31): ";
                cin >> employees[employees_count].Hiring_Date.Day;
                if (employees[employees_count].Hiring_Date.Day < 1 || employees[employees_count].Hiring_Date.Day > 31)
                    cout << "Invalid Day Please enter a value between 1 and 31" << endl;
            }
            while (employees[employees_count].Hiring_Date.Day < 1 || employees[employees_count].Hiring_Date.Day > 31);

            do
            {
                cout << "Enter Hiring Month (1–12): ";
                cin >> employees[employees_count].Hiring_Date.Month;

                if (employees[employees_count].Hiring_Date.Month > 12 || employees[employees_count].Hiring_Date.Month <
                    1)
                    cout << "Invalid Month Please enter a value between 1 and 12" << endl;
            }
            while (employees[employees_count].Hiring_Date.Month < 1 || employees[employees_count].Hiring_Date.Month >
                12);

            do
            {
                cout << "Enter Hiring Year (1970–2025): ";
                cin >> employees[employees_count].Hiring_Date.Year;
                if (employees[employees_count].Hiring_Date.Year < 1970 || employees[employees_count].Hiring_Date.Year >
                    2025)
                    cout << "Invalid Year Please enter a value between 1970 and 2025" << endl;
            }
            while (employees[employees_count].Hiring_Date.Year < 1970 || employees[employees_count].Hiring_Date.Year >
                2025);


            employees_count++;

            cout << "Employee Added Successfully" << endl;
            break;

        case 2:
            if (employees_count == 0)
                cout << "No Employees Found" << endl;
            else
                for (int i = 0; i < employees_count; i++)
                    employees[i].Print();
            break;

        case 3:
            int SearchId;
            cout << "Enter Id : ";
            cin >> SearchId;

            for (int i = 0; i < employees_count; i++)
            {
                if (employees[i].Id == SearchId)
                    employees[i].Print();

                else
                    cout << "Not Found" << endl;
            }

            break;

        case 4:
            {
                string searchName;
                cout << "Enter Name to search: ";
                cin >> searchName;

                for (int i = 0; i < employees_count; i++)
                {
                    if (employees[i].Name == searchName)
                        employees[i].Print();
                }
            }
            break;

        case 5:
            cout << "Count Of Employees : " << employees_count << endl;
            break;

        case 6:
            int UpdateId;
            cout << "Update Employee by Id" << endl;
            cout << "Enter Id : ";
            cin >> UpdateId;

            for (int i = 0; i < employees_count; i++)
            {
                if (employees[i].Id == UpdateId)
                {
                    cout << "Enter New Name: ";
                    cin >> employees[employees_count].Name;

                    cout << "Enter New Salary: ";
                    cin >> employees[employees_count].Salary;

                    do
                    {
                        cout << "Enter New Gender (M/F): ";
                        cin >> employees[employees_count].Gender;
                    }
                    while (employees[employees_count].Gender != 'M' && employees[employees_count].Gender != 'F');

                    do
                    {
                        cout << "Enter Security Level (Guest/Developer/Secretary/DBA): ";
                        cin >> employees[employees_count].Security_Level;
                    }
                    while (employees[employees_count].Security_Level != "Guest" && employees[employees_count].
                        Security_Level !=
                        "Developer" &&
                        employees[employees_count].Security_Level != "Secretary" && employees[employees_count].
                        Security_Level
                        != "DBA");

                    do
                    {
                        cout << "Enter Hiring Day (1–31): ";
                        cin >> employees[employees_count].Hiring_Date.Day;
                        if (employees[employees_count].Hiring_Date.Day < 1 || employees[employees_count].Hiring_Date.Day
                            > 31)
                            cout << "Invalid Day Please enter a value between 1 and 31" << endl;
                    }
                    while (employees[employees_count].Hiring_Date.Day < 1 || employees[employees_count].Hiring_Date.Day
                        > 31);

                    do
                    {
                        cout << "Enter Hiring Month (1–12): ";
                        cin >> employees[employees_count].Hiring_Date.Month;

                        if (employees[employees_count].Hiring_Date.Month > 12 || employees[employees_count].Hiring_Date.
                            Month <
                            1)
                            cout << "Invalid Month Please enter a value between 1 and 12" << endl;
                    }
                    while (employees[employees_count].Hiring_Date.Month < 1 || employees[employees_count].Hiring_Date.
                        Month >
                        12);

                    do
                    {
                        cout << "Enter Hiring Year (1970–2025): ";
                        cin >> employees[employees_count].Hiring_Date.Year;
                        if (employees[employees_count].Hiring_Date.Year < 1970 || employees[employees_count].Hiring_Date
                            .Year >
                            2025)
                            cout << "Invalid Year Please enter a value between 1970 and 2025" << endl;
                    }
                    while (employees[employees_count].Hiring_Date.Year < 1970 || employees[employees_count].Hiring_Date.
                        Year >
                        2025);
                }
            }
            cout << "Employee Updated Successfully" << endl;
            break;

        case 7:
            int DeleteId;
            cout << "Delete Employee" << endl;
            cout << "Enter Id : ";
            cin >> DeleteId;
            for (int i = 0; i < employees_count; i++)
            {
                if (employees[i].Id == DeleteId)
                {
                    for (int j = i; j < employees_count - 1; j++)
                    {
                        employees[j] = employees[j + 1];
                    }
                    employees_count--;

                    cout << "Delete Employee Successfully" << endl;
                }
                else
                {
                    cout << "Not Found" << endl;
                }
            }
            break;

        case 8:
            cout << "Exiting Program" << endl;
            break;

        default:
            cout << "Exiting Program" << endl;
            break;
        }
    }
    while (choice != 8);


    return 0;
}
