#include <iostream>
#include "Course.h"

using namespace std;

int main()
{
    Course myCourse;
    int choice;

    do
    {
        cout << "\n===== Course Management System =====" << endl;
        cout << "1. Create Course (Fill all details)" << endl;
        cout << "2. Update Course" << endl;
        cout << "3. View Course Feedback" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            myCourse.createCourse();
            break;
        case 2:
            myCourse.updateCourse();
            break;
        case 3:
            myCourse.viewCourseFeedback();
            break;
        case 0:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice, try again." << endl;
        }
    } while (choice != 0);

    return 0;
}