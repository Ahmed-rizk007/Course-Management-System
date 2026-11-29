#pragma once
#include <iostream>
#include <string>
using namespace std;

class TeachingAssistant
{
private:
    int taId;
    string name;
    string email;

public:
    TeachingAssistant();
    ~TeachingAssistant();
    void assignTA();
    void updateTAInfo();
};