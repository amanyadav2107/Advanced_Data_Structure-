//Write a c++ progrm to create a function that function accepts an integer by refrence and increases it's value by 20. Display the value before and after.
//Write a class employ with data members,employ id, name, salary . Define all members functions outside the class using scope resolution operation function are accept details, display details,increase salary by 10 percent.

// #include <iostream>
// using namespace std;

// void increaseByTwenty(int &num) // Function that accepts an integer by reference and increases it by 20
// {
//     num += 20;
// }

// int main()
// {
//     int value;

//     cout << "Enter an integer: ";
//     cin >> value;

//     cout << "Value before function call: " << value << endl;

//     increaseByTwenty(value);

//     cout << "Value after function call: " << value << endl;

//     return 0;
// }

#include <iostream>
using namespace std;

class Employ
{
private:
    int id;
    string name;
    float salary;

public:
    void acceptDetails();  
    void displayDetails(); 
    void increaseSalary(); 
};


void Employ::acceptDetails()
{
    cout << "Enter Employee ID: ";
    cin >> id;
    cout << "Enter Employee Name: ";
    cin >> name;
    cout << "Enter Employee Salary: ";
    cin >> salary;
}

void Employ::displayDetails()
{
    cout << "\nEmployee Details:\n";
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Salary: " << salary << endl;
}

void Employ::increaseSalary()
{
    salary = salary + (salary * 0.10); // Increase by 10%
    cout << "\nSalary increased by 10% successfully.\n";
}

int main()
{
    Employ e;

    e.acceptDetails();
    cout << "\nBefore Salary Increase:";
    e.displayDetails();

    e.increaseSalary();
    cout << "\nAfter Salary Increase:";
    e.displayDetails();

    return 0;
}

//Student Record

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    // Accept student details
    void acceptDetails()
    {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Display student details
    void displayDetails() const
    {
        cout << "Roll No: " << rollNo
             << ", Name: " << name
             << ", Marks: " << marks << endl;
    }

    // Increase marks by 5%
    void increaseMarks()
    {
        marks += marks * 0.05;
        cout << "Marks increased by 5% successfully.\n";
    }

    float getMarks() const { return marks; }
    int getRollNo() const { return rollNo; }
    string getName() const { return name; }
};

// Student Record System class to manage multiple students
class StudentRecordSystem
{
private:
    vector<Student> students;

public:
    void addStudent()
    {
        Student s;
        s.acceptDetails();
        students.push_back(s);
    }

    void showAll() const
    {
        cout << "\n--- Student Records ---\n";
        for (const auto &s : students)
        {
            s.displayDetails();
        }
    }

    void showTopper() const
    {
        if (students.empty())
        {
            cout << "No students available.\n";
            return;
        }
        const Student *topper = &students[0];
        for (const auto &s : students)
        {
            if (s.getMarks() > topper->getMarks())
            {
                topper = &s;
            }
        }
        cout << "\nTopper:\n";
        topper->displayDetails();
    }
};

int main()
{
    StudentRecordSystem system;

    // Add students
    system.addStudent();
    system.addStudent();

    // Show all records
    system.showAll();

    // Show topper
    system.showTopper();

    return 0;
}
