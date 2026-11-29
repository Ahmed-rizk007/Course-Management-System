#include "Room.h"

Room::Room()
{
    roomId = 0;
    building = "";
    capacity = 0;
}

Room::~Room()
{
}

void Room::allocateRoom()
{
    cout << "Enter Room ID: ";
    cin >> roomId;
    cout << "Enter Building: ";
    cin >> building;
    cout << "Enter Capacity: ";
    cin >> capacity;
}

void Room::checkAvailability()
{
    cout << "Room " << roomId << " in " << building 
         << " (Capacity: " << capacity << ") is available.\n";
}
