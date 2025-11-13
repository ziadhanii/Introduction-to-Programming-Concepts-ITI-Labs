#include <iostream>

using namespace std;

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

void ShowMenu()
{
    cout << "\n ********* Employee Menu ********* \n";
    cout << "1. Insert new employee\n";
    cout << "2. Display employees\n";
    cout << "3. Search by ID\n";
    cout << "4. Search by Name\n";
    cout << "5. Count employees\n";
    cout << "6. Update employee by ID\n";
    cout << "7. Delete employee by ID\n";
    cout << "8. Exit\n";
    cout << " \n ********************************* \n";
}

bool IsPositive(double number)
{
    return number >= 0;
}

bool IsAlpha(string str)
{
    for (int i = 0; i < str.length(); i++)
    {
        if (!((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')))
            return false;
    }
    return true;
}

bool IdIsUnique(int id, Employee employees[], int employees_count)
{
    for (int i = 0; i < employees_count; i++)
    {
        if (employees[i].Id == id)
            return false;
    }
    return true;
}

bool GenderIsValid(char gender)
{
    if (gender == 'm' || gender == 'M' || gender == 'f' || gender == 'F')
        return true;
    else
        return false;
}

bool SecurityLevelIsValid(string security_level)
{
    if (security_level == "Guest" || security_level == "Developer" ||
        security_level == "Secretary" || security_level == "DBA")
        return true;
    else
        return false;
}

bool HiringDayIsValid(int day)
{
    return day >= 1 && day <= 31;
}

bool HiringMonthIsValid(int month)
{
    return month >= 1 && month <= 12;
}

bool HiringYearIsValid(int year)
{
    return year >= 1970 && year <= 2025;
}

void PrintAllEmployees(Employee employees[], int employees_count)
{
    for (int i = 0; i < employees_count; i++)
    {
        employees[i].Print();
    }
}

void PrintEmployeeById(Employee employees[], int employees_count, int id)
{
    for (int i = 0; i < employees_count; i++)
    {
        if (employees[i].Id == id)
        {
            employees[i].Print();
            return;
        }
    }
    cout << "Employee with Id " << id << " not found" << endl;
}

void PrintEmployeeByName(Employee employees[], int employees_count, string name)
{
    if (IsAlpha(name) == false)
    {
        cout << "Name must contain only alphabetic characters" << endl;
        return;
    }
    for (int i = 0; i < employees_count; i++)
    {
        if (employees[i].Name == name)
        {
            employees[i].Print();
            return;
        }
    }
    cout << "Employee with Name " << name << " not found" << endl;
}

void InsertNewEmployee(Employee employees[], int& employees_count)
{
    if (employees_count == 10)
        cout << "No Space To Add More Employees" << endl;

    int newId;
    bool exist;

    do
    {
        exist = false;
        cout << "Enter ID : ";
        cin >> newId;
        if (!IsPositive(newId))
        {
            cout << "Id must be a positive number" << endl;
        }

        if (!IdIsUnique(newId, employees, employees_count))
        {
            exist = true;
            cout << "This Id is already exists" << endl;
        }
    }
    while (exist || !IsPositive(newId));
    employees[employees_count].Id = newId;


    do
    {
        cout << "Enter Employee Name: ";
        cin >> employees[employees_count].Name;
        if (!IsAlpha(employees[employees_count].Name))
        {
            cout << "Name must contain only alphabetic characters" << endl;
        }
    }
    while (!IsAlpha(employees[employees_count].Name));

    do
    {
        cout << "Enter Employee Salary: ";
        cin >> employees[employees_count].Salary;

        if (!IsPositive(employees[employees_count].Salary))
        {
            cout << "Salary must be a positive number" << endl;
        }
    }
    while (!IsPositive(employees[employees_count].Salary));

    do
    {
        cout << "Enter New Gender ( M | m | F | f ): ";
        cin >> employees[employees_count].Gender;
    }
    while (!GenderIsValid(employees[employees_count].Gender));

    do
    {
        cout << "Enter Security Level (Guest/Developer/Secretary/DBA): ";
        cin >> employees[employees_count].Security_Level;
    }
    while (!SecurityLevelIsValid(employees[employees_count].Security_Level));

    do
    {
        cout << "Enter Hiring Day (1–31): ";
        cin >> employees[employees_count].Hiring_Date.Day;
        if (!HiringDayIsValid(employees[employees_count].Hiring_Date.Day))
            cout << "Invalid Day Please enter a value between 1 and 31" << endl;
    }
    while (!HiringDayIsValid(employees[employees_count].Hiring_Date.Day));

    do
    {
        cout << "Enter Hiring Month (1–12): ";
        cin >> employees[employees_count].Hiring_Date.Month;

        if (!HiringMonthIsValid(employees[employees_count].Hiring_Date.Month))
            cout << "Invalid Month Please enter a value between 1 and 12" << endl;
    }
    while (!HiringMonthIsValid(employees[employees_count].Hiring_Date.Month));

    do
    {
        cout << "Enter Hiring Year (1970–2025): ";
        cin >> employees[employees_count].Hiring_Date.Year;
        if (!HiringYearIsValid(employees[employees_count].Hiring_Date.Year))
            cout << "Invalid Year Please enter a value between 1970 and 2025" << endl;
    }
    while (!HiringYearIsValid(employees[employees_count].Hiring_Date.Year));

    employees_count++;
}


void UpdateEmployeeById(Employee employees[], int employees_count, int id)
{
    for (int i = 0; i < employees_count; i++)
    {
        if (employees[i].Id == id)
        {
            do
            {
                cout << "Enter Employee Name: ";
                cin >> employees[i].Name;
                if (!IsAlpha(employees[i].Name))
                    cout << "Name must contain only alphabetic characters" << endl;
            }
            while (!IsAlpha(employees[i].Name));

            do
            {
                cout << "Enter Employee Salary: ";
                cin >> employees[i].Salary;
                if (!IsPositive(employees[i].Salary))
                    cout << "Salary must be a positive number" << endl;
            }
            while (!IsPositive(employees[i].Salary));

            do
            {
                cout << "Enter New Gender (M/F): ";
                cin >> employees[i].Gender;
            }
            while (!GenderIsValid(employees[i].Gender));

            do
            {
                cout << "Enter Security Level (Guest/Developer/Secretary/DBA): ";
                cin >> employees[i].Security_Level;
            }
            while (!SecurityLevelIsValid(employees[i].Security_Level));

            do
            {
                cout << "Enter Hiring Day (1–31): ";
                cin >> employees[i].Hiring_Date.Day;
            }
            while (!HiringDayIsValid(employees[i].Hiring_Date.Day));

            do
            {
                cout << "Enter Hiring Month (1–12): ";
                cin >> employees[i].Hiring_Date.Month;
            }
            while (!HiringMonthIsValid(employees[i].Hiring_Date.Month));

            do
            {
                cout << "Enter Hiring Year (1970–2025): ";
                cin >> employees[i].Hiring_Date.Year;
            }
            while (!HiringYearIsValid(employees[i].Hiring_Date.Year));

            cout << "Employee Updated Successfully" << endl;
            return;
        }
    }
    cout << "Employee with Id " << id << " not found" << endl;
}


void DeleteEmployeeById(Employee employees[], int& employees_count, int id)
{
    for (int i = 0; i < employees_count; i++)
    {
        if (employees[i].Id == id)
        {
            for (int j = i; j < employees_count - 1; j++)
                employees[j] = employees[j + 1];

            employees_count--;
            cout << "Employee with Id " << id << " deleted successfully" << endl;
            return;
        }
    }
    cout << "Employee with Id " << id << " not found" << endl;
}

int main()
{
    int choice;
    Employee employees[10];
    int employees_count = 0;

    do
    {
        ShowMenu();

        cout << "Enter choice : " << endl;
        cin >> choice;

        if (!IsPositive(choice))
            cout << "Choice must be a positive number" << endl;


        switch (choice)
        {
        case 1:
            InsertNewEmployee(employees, employees_count);
            cout << "Employee Added Successfully" << endl;
            break;

        case 2:

            if (employees_count > 0)
                PrintAllEmployees(employees, employees_count);

            else
                cout << "No Employees to Display" << endl;

            break;

        case 3:

            int SearchId;

            cout << "Enter Id : ";
            cin >> SearchId;

            if (!IsPositive(SearchId))
                cout << "Id must be a positive number" << endl;
            else
            {
                PrintEmployeeById(employees, employees_count, SearchId);
            }

            break;

        case 4:
            {
                string searchName;

                cout << "Enter Name to search: ";
                cin >> searchName;

                PrintEmployeeByName(employees, employees_count, searchName);
            }
            break;

        case 5:
            cout << "Count Of Employees : " << employees_count << endl;
            break;

        case 6:
            int UpdateId;

            cout << "Enter Id : ";
            cin >> UpdateId;

            if (!IsPositive(UpdateId))
                cout << "Id must be a positive number" << endl;
            else
                UpdateEmployeeById(employees, employees_count, UpdateId);

            cout << "Employee Updated Successfully" << endl;

            break;

        case 7:
            int DeleteId;

            cout << "Enter Id to delete: ";
            cin >> DeleteId;

            if (!IsPositive(DeleteId))
                cout << "Id must be a positive number" << endl;
            else
                DeleteEmployeeById(employees, employees_count, DeleteId);
            break;

        case 8:
            cout << "Exiting Program" << endl;
            break;

        default:
            cout << "You Must Choice Valid Choice" << endl;
            break;
        }
    }
    while (choice != 8);


    return 0;
}
