#pragma once
#include <iostream>
#include <string>
using namespace std;

class Room
{
private:
    int roomId;
    string building;
    int capacity;

public:
    Room();
    ~Room();
    void allocateRoom();
    void checkAvailability();
};