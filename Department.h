#pragma once
#include <iostream>
#include <string>
using namespace std;

class Department
{
private:
    int departmentId;
    string name;
    string location;

public:
    Department();
    ~Department();
    void addDepartment();
    void listCourses();
};