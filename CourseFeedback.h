#pragma once
#include <iostream>
#include <string>
using namespace std;
class CourseFeedback
{
  private:
  int feedbackId;
  string comment;
  int rating;
  public:
  CourseFeedback();
  ~CourseFeedback();
  void addFeedback();
  void viewFeedback();
};
