#include "CourseFeedback.h"

CourseFeedback::CourseFeedback()
{
    feedbackId = 0;
    comment = "";
    rating = 0;
}
CourseFeedback::~CourseFeedback()
{
}
void CourseFeedback::addFeedback()
{
    cout << "enter Your feedbackId ";
    cin >> feedbackId;
    cout << "enter Your comment ";
    getline(cin >> ws, comment);
    cout << "enter Your rating from 1 to 5 ";
    cin >> rating;
}
void CourseFeedback ::viewFeedback ()
{
    cout<<" Your feedbackId :"<<feedbackId<<" "<< " the comment:  "<< comment<<" " <<" rating is "<<rating<< endl;
}