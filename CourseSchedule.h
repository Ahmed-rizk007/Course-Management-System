#pragma once
#include "Room.h"
#include <iostream>
#include <string>
using namespace std;
class CourseSchedule
{
  private:
  int scheduleId;
  string dayOfWeek;
  string timeSlot;
  Room room;
   public:
   CourseSchedule();
   ~CourseSchedule();
   void createSchedule();
   void updateSchedule();
};