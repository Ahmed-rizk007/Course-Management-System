#pragma once
#include <iostream>
#include <string>
#include "Department.h"
#include "Professor.h"
#include "TeachingAssistant.h"
#include "CourseSchedule.h"
#include "Syllabus.h"
#include "CourseMaterial.h"
#include "CourseFeedback.h"

using namespace std;

class Course
{
private:
    // صفات الكورس نفسه
    int courseId;
    string courseName;
    int credits;

    // الربط مع باقي الكلاسات (Objects)
    Department department;
    Professor professor;
    TeachingAssistant ta;
    CourseSchedule schedule;
    Syllabus syllabus;
    CourseMaterial material;
    CourseFeedback feedback;

public:
    Course();
    ~Course();
    void createCourse();
    void updateCourse();
    void viewCourseFeedback();
};