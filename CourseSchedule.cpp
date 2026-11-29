#include "CourseSchedule.h"

 CourseSchedule::CourseSchedule()
{
  scheduleId =0;
  dayOfWeek= "";
  timeSlot="";
}
CourseSchedule ::~CourseSchedule ()
{

}

void CourseSchedule::createSchedule () 
{
    cout <<"create scheduleId : ";
    cin>>scheduleId;
    cout<<"Enter dayOfWeek : ";
    cin>>dayOfWeek;
    cout<<"enter timeSlot ";
    cin>>timeSlot;
    room.allocateRoom();
}
void CourseSchedule::updateSchedule()
{
    cout<<"Enter The New dayOfWeek : ";
    cin>>dayOfWeek;
    cout<<"enter  The New  timeSlot ";
    cin>>timeSlot;
    room.allocateRoom();
}