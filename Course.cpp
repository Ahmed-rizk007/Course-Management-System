#include "Course.h"

Course::Course()
{
    courseId = 0;
    courseName = "";
    credits = 0;
}

Course::~Course()
{
}

void Course::createCourse()
{
    cout << "--- Course Basic Info ---" << endl;
    cout << "Enter Course ID: ";
    cin >> courseId;
    cout << "Enter Course Name: ";
    getline(cin >> ws, courseName);
    cout << "Enter Credits: ";
    cin >> credits;

    // هنا بننادي على فانكشنز باقي الكلاسات عشان نملى بيانات الكورس كامل
    cout << "\n--- Department Info ---" << endl;
    department.addDepartment();

    cout << "\n--- Professor Info ---" << endl;
    professor.assignToCourse();

    cout << "\n--- Teaching Assistant Info ---" << endl;
    ta.assignTA();

    cout << "\n--- Schedule & Room Info ---" << endl;
    schedule.createSchedule();

    cout << "\n--- Syllabus Info ---" << endl;
    syllabus.uploadSyllabus();

    cout << "\n--- Course Material Info ---" << endl;
    material.uploadMaterial();

    cout << "\n--- Course Feedback ---" << endl;
    feedback.addFeedback();

    cout << "\nCourse created and linked successfully!" << endl;
}

void Course::updateCourse()
{
    cout << "Enter New Course Name: ";
    getline(cin >> ws, courseName);
    cout << "Enter New Credits: ";
    cin >> credits;

    schedule.updateSchedule();
    syllabus.editSyllabus();
    cout << "Course updated successfully!" << endl;
}

void Course::viewCourseFeedback()
{
    feedback.viewFeedback();
}