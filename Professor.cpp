#include "Professor.h"

Professor::Professor()
{
    professorId =0;
    name=" ";
    email=" ";
    specialization=" ";

}

Professor ::~Professor()
{

}
void Professor ::assignToCourse()
{
    cout<<"enter your id";
    cin>>professorId;
    cout<<"enter Your Name";
    getline(cin>>ws,name);
    cout<<"enter your email";
    cin>>email;
    cout<<"enter your specialization ";
    getline(cin>>ws,specialization);
}
void Professor ::updateDetails()
{
    cout << "Enter the new Name: ";
    getline(cin >> ws, name);
    cout << "Enter the new Email: ";
    cin >> email;
    cout << "Enter the new Specialization: ";
    getline(cin >> ws, specialization);
    cout << "Professor details updated successfully!" << endl;
}