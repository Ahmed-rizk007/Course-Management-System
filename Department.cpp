#include "Department.h"

Department::Department()
{
    departmentId = 0;
    name = "";
    location = "";
}

Department::~Department()
{
}

void Department::addDepartment()
{
    cout << "Enter Department ID: ";
    cin >> departmentId;
    cout << "Enter Department Name: ";
    getline(cin >> ws, name);
    cout << "Enter Department Location: ";
    getline(cin >> ws, location);
    cout << "Department added successfully!" << endl;
}

void Department::listCourses()
{
    cout << "Listing courses for " << name 
         << " Department (ID: " << departmentId 
         << ", Location: " << location << ")..." << endl;
}