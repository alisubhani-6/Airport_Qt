#ifndef CODE_H
#define CODE_H

#include <string>
#include <iostream>
using namespace std;

class Flight {
private:
    int FlightID;
    string airline;
    string status;
    bool emergency;
    int time;       // minutes past midnight
    int runwayID;
    int served;
    Flight* right;
    Flight* left;

public:
    Flight(int id, string air = " ", string now = "StandBy", bool temp = false, int t = 0, int Rid = 0, int num=1);

    void setFlightID(int id);
    void setAirline(string air = " ");
    void setStatus(string now = "StandBy");
    void setEmergency(bool temp = false);
    void setTime(int t = 0);
    void setRunwayID(int Rid = 0);
    void serServed(int num=1);
    void setRight(Flight* f);
    void setLeft(Flight* f);

    int getFlightID();
    string getAirline();
    string getStatus();
    bool getEmergency();
    int getTime();
    int getRunwayID();
    int getServed();
    Flight* getRight();
    Flight* getLeft();
};

class RecordBST {
private:
    Flight* root;

public:
    RecordBST();
    void insert(Flight* id);
    Flight* getRoot();
    void inOrder(Flight* temp);
    void preOrder(Flight* temp);
    void postOrder(Flight* temp);
    bool isEmpty();
    Flight* search(int id);
    void Delete(int value);
};

class Queue {
private:
    int size;
    int current;
    Flight** arr;

    int parent(int i);
    int left(int i);
    int right(int i);
    void swap(int i, int j);
    bool higherPriority(Flight* a, Flight* b);
    void heapifyUp(int index);
    void heapifyDown(int index);

public:
    Queue(int cap = 100);
    bool isEmpty();
    bool isFull();
    void resize();
    void enqueue(Flight* f);
    Flight* dequeue();
    Flight* search(int id);
    bool deleteFlight(int id);
    Flight* peek();
    string display();
};

#endif // CODE_H
