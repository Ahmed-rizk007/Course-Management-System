#pragma once
#include <iostream>
#include <string>
using namespace std;
class Professor
{
private:
    int professorId;
    string name;
    string email;
    string specialization;

public:
    Professor();
    ~Professor();
    void assignToCourse();
    void updateDetails();
};
