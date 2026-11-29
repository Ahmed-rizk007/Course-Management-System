#include "TeachingAssistant.h"

TeachingAssistant::TeachingAssistant()
{
    taId = 0;
    name = "";
    email = "";
}

TeachingAssistant::~TeachingAssistant()
{
}

void TeachingAssistant::assignTA()
{
    cout << "Enter TA ID: ";
    cin >> taId;
    cout << "Enter TA Name: ";
    getline(cin >> ws, name);
    cout << "Enter TA Email: ";
    cin >> email;
    cout << "Teaching Assistant assigned successfully!" << endl;
}

void TeachingAssistant::updateTAInfo()
{
    cout << "Enter the new TA Name: ";
    getline(cin >> ws, name);
    cout << "Enter the new TA Email: ";
    cin >> email;
    cout << "TA info updated successfully!" << endl;
}