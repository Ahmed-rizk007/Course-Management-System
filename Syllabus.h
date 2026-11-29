#pragma once
#include <iostream>
#include <string>
using namespace std;
class Syllabus
{
private:
    int syllabusId;
    string content;
    int durationWeeks;
    public:
    Syllabus();
    ~Syllabus();
    void uploadSyllabus();
    void editSyllabus();
};