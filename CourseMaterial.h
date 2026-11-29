#pragma once
#include <iostream>
#include <string>
using namespace std;
class CourseMaterial
{
    private:
    int materialId;
    string title;
    string fileType;
    public:
    CourseMaterial();
    ~CourseMaterial();

    void uploadMaterial();
    void deleteMaterial();

};