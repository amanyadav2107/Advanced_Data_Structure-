// Object as an argument Create a class rectangle and pass two rectangle objects to a function to find which has the greater the area.
// #include <iostream>
// using namespace std;
// class Rectangle{

// public:
//     int length, width;
//     int area(){
//         return length*width;
//     }  
// public:

//     void largerRectangle(Rectangle r1, Rectangle r2){
//         if(r1.area()> r2.area())
//             cout<<"r1 has larger area";
//         else
//             cout<<"r2 has larger area";
//     }    
// };

// int main() {
//     Rectangle r1, r2, result;
//     cout<<"Enter kength and width of rectange 2:";
//     cin>>r2.length>>r2.width;
//     result.largerRectangle(r1, r2);
    
//     return 0;
// }

// //tommorow topic :- Object returning function
// #include <iostream>
// using namespace std;
// class Student{
//     private:
//     int marks;
//     int total = 0;
//     public:
//     void entermarks(){
//         cout<<"Enter marks of the Student:"<<endl;
//         cin>>marks;
//     }
//     void addmarks(Student m1, Student m2){
//         total = m1.marks + m2.marks;
//     }
//     void display(){
//         cout<<total;

//     }
// };



// int main() {
//     Student s1, s2, s3;
//     s1.entermarks();
//     s2.entermarks();
//     s3.addmarks(s1,s2);
//     s3.display();
    
//     return 0;
// }

//Create a class number and write a function that returns a object containing a value hundred
#include <iostream>
using namespace std;
class number{
    public:
    int n;
    number numbers(int value){
        number result;
        result.n = 100;
        return result;
    }
    void display(){
        cout<<n<<endl;
    }
};

int main() {
    number x;
    x = x.numbers(100);
    x.display();
}

//Create a class number contaning an integer pass two a object to a function add their value and return the result as a object.