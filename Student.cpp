#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student{
    public:
        int id;
        string name;
        int age;
        string dept;
};

void addStudent(vector<Student>& students){
    Student s;

    cout<<"Enter id";
    cin>>s.id;

    cout<<"Enter Name";
    cin>>s.name;

    cout<<"Enter age";
    cin>>s.age;

    cout<<"Enter dept";
    cin>>s.dept;

    students.push_back(s);
    cout<<"Student added successfully\n";
}

void displayStudents(vector<Student>& students){
    for(auto s: students){
        cout<<"\n ID:"<<s.id;
        cout<<"\n Name:"<<s.name;
        cout<<"\n Age:"<<s.age;
        cout<<"\n Department:"<<s.dept;
        cout<<"\n"
    }
}

int main()
{
    vector<Student> students;
    int choice;

    do{
        cout<<"\nStudent Management System\n";
        cout<<"\n1.Add Student";
        cout << "\n2. View Students";
        cout << "\n3. Search Student";
        cout << "\n4. Delete Student";
        cout << "\n5. Exit";

        cout << "\nEnter Choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                addStudent(students);
                break;

            case 2:
                displayStudents(students);
                break;

            default:
                cout<<"Invalid choice";
        }
    }while(choice!=5);

    return;
}