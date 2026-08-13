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
