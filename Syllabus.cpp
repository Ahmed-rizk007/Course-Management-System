#include "Syllabus.h"

Syllabus::Syllabus()
{
    syllabusId = 0;
    content = "";
    durationWeeks = 0;
}
Syllabus::~Syllabus()
{
}
void Syllabus::uploadSyllabus()
{
    cout << "Enter syllabusId : ";
    cin >> syllabusId;
    cout << " upload content : ";
    getline(cin >> ws, content);
    cout << "enter the durationWeeks ?";
    cin >> durationWeeks;
}
void Syllabus::editSyllabus()
{
    cout << " edit and upload content : ";
    getline(cin >> ws, content);
    cout << "enter the new  durationWeeks ?";
    cin >> durationWeeks;
}